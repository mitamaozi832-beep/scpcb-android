// shader.h —— 基础 GLES3 着色器（位置+UV+颜色）
#ifndef BBSHADER_H
#define BBSHADER_H
#include <GLES3/gl3.h>
#include <string>

class BBShader {
public:
    GLuint prog = 0, vs = 0, fs = 0;
    GLint aPos = -1, aUV = -1, aColor = -1;
    GLint uMVP = -1;

    bool init(){
        const char* vsrc =
            "#version 300 es\n"
            "layout(location=0) in vec3 aPos; layout(location=1) in vec2 aUV; layout(location=2) in vec4 aColor;\n"
            "uniform mat4 uMVP;\n"
            "out vec2 vUV; out vec4 vColor;\n"
            "void main(){ gl_Position = uMVP * vec4(aPos,1.0); vUV=aUV; vColor=aColor; }";
        const char* fsrc =
            "#version 300 es\n"
            "precision mediump float;\n"
            "in vec2 vUV; in vec4 vColor;\n"
            "uniform sampler2D uTex; uniform bool uUseTex;\n"
            "out vec4 frag;\n"
            "void main(){ vec4 c = vColor; if(uUseTex) c *= texture(uTex, vUV); frag = c; }";
        vs = glCreateShader(GL_VERTEX_SHADER);
        glShaderSource(vs,1,&vsrc,0); glCompileShader(vs);
        fs = glCreateShader(GL_FRAGMENT_SHADER);
        glShaderSource(fs,1,&fsrc,0); glCompileShader(fs);
        prog = glCreateProgram();
        glAttachShader(prog,vs); glAttachShader(prog,fs); glLinkProgram(prog);
        aPos = glGetAttribLocation(prog,"aPos");
        aUV = glGetAttribLocation(prog,"aUV");
        aColor = glGetAttribLocation(prog,"aColor");
        uMVP = glGetUniformLocation(prog,"uMVP");
        return prog != 0;
    }
    void use(){ glUseProgram(prog); }
};

#endif
