// bb_call_arm64.cpp —— 通用 bb 函数调用器（arm64 AAPCS，无需 C++ 声明）
#include <cstring>

// 参数：函数指针、值数组、类型数组('#'float, 其他 int/ptr)、个数、返回是否 float
// 返回：long（float 为位模式）
extern "C" long bb_call_arm64(void* fn, const long* vals, const char* types, int n, int retf){
    register long r0 asm("x0")=0, r1 asm("x1")=0, r2 asm("x2")=0, r3 asm("x3")=0;
    register long r4 asm("x4")=0, r5 asm("x5")=0, r6 asm("x6")=0, r7 asm("x7")=0;
    register float f0 asm("s0")=0, f1 asm("s1")=0, f2 asm("s2")=0, f3 asm("s3")=0;
    register float f4 asm("s4")=0, f5 asm("s5")=0, f6 asm("s6")=0, f7 asm("s7")=0;
    for(int i=0;i<n && i<8;i++){
        if(types[i]=='#'){
            float f; memcpy(&f,&vals[i],4);
            switch(i){case 0:f0=f;break;case 1:f1=f;break;case 2:f2=f;break;case 3:f3=f;break;
                      case 4:f4=f;break;case 5:f5=f;break;case 6:f6=f;break;case 7:f7=f;break;}
        } else {
            long v=vals[i];
            switch(i){case 0:r0=v;break;case 1:r1=v;break;case 2:r2=v;break;case 3:r3=v;break;
                      case 4:r4=v;break;case 5:r5=v;break;case 6:r6=v;break;case 7:r7=v;break;}
        }
    }
    register void* x8fn asm("x8") = fn;
    asm volatile("blr x8" : "+r"(r0),"+r"(r1),"+r"(r2),"+r"(r3),"+r"(r4),"+r"(r5),"+r"(r6),"+r"(r7)
                     : : "x8","x9","x10","x11","x12","x13","x14","x15","x16","x17","x19","x20","x21","x22","x23","x24","x25","x26","x27","x28","memory");
    if(retf){ float f; memcpy(&f,&r0,4); long b; memcpy(&b,&f,4); return b; }
    return r0;
}
