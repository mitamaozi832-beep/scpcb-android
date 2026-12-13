// 自动生成：bb 函数 wrapper（统一签名）
#include <cstring>
#include <string>
class BBStr;
extern "C" long bbw_0(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEnd()); }
extern "C" long bbw_1(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbStop()); }
extern "C" long bbw_2(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRuntimeError((BBStr*)(long)(a0))); }
extern "C" long bbw_3(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMemoryAccessViolation()); }
extern "C" long bbw_4(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbInitErrorMsgs((int)(a0),(int)(a1))); }
extern "C" long bbw_5(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetErrorMsg((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_6(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetException()); }
extern "C" long bbw_7(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbClearException()); }
extern "C" long bbw_8(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbExecFile((BBStr*)(long)(a0))); }
extern "C" long bbw_9(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDelay((int)(a0))); }
extern "C" long bbw_10(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMilliSecs()); }
extern "C" long bbw_11(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCommandLine()); }
extern "C" long bbw_12(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSystemProperty((BBStr*)(long)(a0))); }
extern "C" long bbw_13(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetEnv((BBStr*)(long)(a0))); }
extern "C" long bbw_14(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetEnv((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_15(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDisableClose()); }
extern "C" long bbw_16(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetUserLanguage()); }
extern "C" long bbw_17(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetLocaleInfo()); }
extern "C" long bbw_18(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateTimer((int)(a0))); }
extern "C" long bbw_19(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWaitTimer((int)(a0))); }
extern "C" long bbw_20(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFreeTimer((int)(a0))); }
extern "C" long bbw_21(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetClipboardContents()); }
extern "C" long bbw_22(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetClipboardContents((BBStr*)(long)(a0))); }
extern "C" long bbw_23(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMessageBox((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_24(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDebugLog((BBStr*)(long)(a0))); }
extern "C" long bbw_25(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbDebugStmt()); }
extern "C" long bbw_26(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbDebugEnter()); }
extern "C" long bbw_27(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbDebugLeave()); }
extern "C" long bbw_28(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDottedIP((int)(a0))); }
extern "C" long bbw_29(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCountHostIPs((BBStr*)(long)(a0))); }
extern "C" long bbw_30(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbHostIP((int)(a0))); }
extern "C" long bbw_31(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateUDPStream((int)(a0))); }
extern "C" long bbw_32(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCloseUDPStream((int)(a0))); }
extern "C" long bbw_33(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSendUDPMsg((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_34(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRecvUDPMsg((int)(a0))); }
extern "C" long bbw_35(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUDPStreamIP((int)(a0))); }
extern "C" long bbw_36(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUDPStreamPort((int)(a0))); }
extern "C" long bbw_37(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUDPMsgIP((int)(a0))); }
extern "C" long bbw_38(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUDPMsgPort((int)(a0))); }
extern "C" long bbw_39(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUDPTimeouts((int)(a0))); }
extern "C" long bbw_40(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbOpenTCPStream((BBStr*)(long)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_41(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCloseTCPStream((int)(a0))); }
extern "C" long bbw_42(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateTCPServer((int)(a0))); }
extern "C" long bbw_43(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCloseTCPServer((int)(a0))); }
extern "C" long bbw_44(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAcceptTCPStream((int)(a0))); }
extern "C" long bbw_45(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTCPStreamIP((int)(a0))); }
extern "C" long bbw_46(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTCPStreamPort((int)(a0))); }
extern "C" long bbw_47(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTCPTimeouts((int)(a0),(int)(a1))); }
extern "C" long bbw_48(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetDomainTXT((BBStr*)(long)(a0))); }
extern "C" long bbw_49(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbParseDomainTXT((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_50(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDownloadFile((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_51(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDottedIP((int)(a0))); }
extern "C" long bbw_52(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCountHostIPs((BBStr*)(long)(a0))); }
extern "C" long bbw_53(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbHostIP((int)(a0))); }
extern "C" long bbw_54(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateUDPStream((int)(a0))); }
extern "C" long bbw_55(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCloseUDPStream((int)(a0))); }
extern "C" long bbw_56(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSendUDPMsg((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_57(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRecvUDPMsg((int)(a0))); }
extern "C" long bbw_58(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUDPStreamIP((int)(a0))); }
extern "C" long bbw_59(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUDPStreamPort((int)(a0))); }
extern "C" long bbw_60(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUDPMsgIP((int)(a0))); }
extern "C" long bbw_61(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUDPMsgPort((int)(a0))); }
extern "C" long bbw_62(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUDPTimeouts((int)(a0))); }
extern "C" long bbw_63(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbOpenTCPStream((BBStr*)(long)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_64(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCloseTCPStream((int)(a0))); }
extern "C" long bbw_65(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateTCPServer((int)(a0))); }
extern "C" long bbw_66(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCloseTCPServer((int)(a0))); }
extern "C" long bbw_67(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAcceptTCPStream((int)(a0))); }
extern "C" long bbw_68(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTCPStreamIP((int)(a0))); }
extern "C" long bbw_69(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTCPStreamPort((int)(a0))); }
extern "C" long bbw_70(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTCPTimeouts((int)(a0),(int)(a1))); }
extern "C" long bbw_71(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetDomainTXT((BBStr*)(long)(a0))); }
extern "C" long bbw_72(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbParseDomainTXT((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_73(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDownloadFile((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_74(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbSin(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_75(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbCos(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_76(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbTan(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_77(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbASin(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_78(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbACos(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_79(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbATan(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_80(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbATan2(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_81(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbSqr(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_82(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbFloor(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_83(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbCeil(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_84(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbExp(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_85(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbLog(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_86(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbLog10(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_87(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbMin(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_88(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbMax(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_89(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbClamp(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_90(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbIsNaN(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); }
extern "C" long bbw_91(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbRnd(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_92(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRand((int)(a0),(int)(a1))); }
extern "C" long bbw_93(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSeedRnd((int)(a0))); }
extern "C" long bbw_94(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSeedRnd((int)(a0))); }
extern "C" long bbw_95(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRndSeed()); }
extern "C" long bbw_96(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRndSeed()); }
extern "C" long bbw_97(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbKeyDown((int)(a0))); }
extern "C" long bbw_98(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbKeyHit((int)(a0))); }
extern "C" long bbw_99(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetKey()); }
extern "C" long bbw_100(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWaitKey()); }
extern "C" long bbw_101(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextInput((BBStr*)(long)(a0))); }
extern "C" long bbw_102(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFlushKeys()); }
extern "C" long bbw_103(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMouseDown((int)(a0))); }
extern "C" long bbw_104(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMouseHit((int)(a0))); }
extern "C" long bbw_105(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetMouse()); }
extern "C" long bbw_106(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWaitMouse()); }
extern "C" long bbw_107(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWaitMouse()); }
extern "C" long bbw_108(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMouseX()); }
extern "C" long bbw_109(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMouseY()); }
extern "C" long bbw_110(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMouseZ()); }
extern "C" long bbw_111(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMouseXSpeed()); }
extern "C" long bbw_112(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMouseYSpeed()); }
extern "C" long bbw_113(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMouseZSpeed()); }
extern "C" long bbw_114(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFlushMouse()); }
extern "C" long bbw_115(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMoveMouse((int)(a0),(int)(a1))); }
extern "C" long bbw_116(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyType((int)(a0))); }
extern "C" long bbw_117(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyDown((int)(a0),(int)(a1))); }
extern "C" long bbw_118(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyHit((int)(a0),(int)(a1))); }
extern "C" long bbw_119(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetJoy((int)(a0))); }
extern "C" long bbw_120(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWaitJoy((int)(a0))); }
extern "C" long bbw_121(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyCount()); }
extern "C" long bbw_122(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyConnected((int)(a0))); }
extern "C" long bbw_123(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWaitJoy((int)(a0))); }
extern "C" long bbw_124(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbJoyX((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_125(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbJoyY((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_126(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbJoyZ((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_127(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbJoyU((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_128(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbJoyV((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_129(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbJoyPitch((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_130(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbJoyYaw((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_131(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbJoyRoll((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_132(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyHat((int)(a0))); }
extern "C" long bbw_133(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyXDir((int)(a0))); }
extern "C" long bbw_134(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyYDir((int)(a0))); }
extern "C" long bbw_135(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyZDir((int)(a0))); }
extern "C" long bbw_136(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbJoyLeftTrigger((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_137(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbJoyRightTrigger((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_138(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyUDir((int)(a0))); }
extern "C" long bbw_139(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyVDir((int)(a0))); }
extern "C" long bbw_140(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbJoyVibrate((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_141(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbStopJoyVibrate((int)(a0))); }
extern "C" long bbw_142(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFlushJoy()); }
extern "C" long bbw_143(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEnableDirectInput((int)(a0))); }
extern "C" long bbw_144(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDirectInputEnabled()); }
extern "C" long bbw_145(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrLoad()); }
extern "C" long bbw_146(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrRelease()); }
extern "C" long bbw_147(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrStore()); }
extern "C" long bbw_148(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrCompare()); }
extern "C" long bbw_149(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrConcat()); }
extern "C" long bbw_150(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrToInt()); }
extern "C" long bbw_151(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrFromInt()); }
extern "C" long bbw_152(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrToFloat()); }
extern "C" long bbw_153(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrFromFloat()); }
extern "C" long bbw_154(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrConst()); }
extern "C" long bbw_155(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbDimArray()); }
extern "C" long bbw_156(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbUndimArray()); }
extern "C" long bbw_157(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbArrayBoundsEx()); }
extern "C" long bbw_158(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbVecAlloc()); }
extern "C" long bbw_159(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbVecFree()); }
extern "C" long bbw_160(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbVecBoundsEx()); }
extern "C" long bbw_161(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjNew()); }
extern "C" long bbw_162(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjDelete()); }
extern "C" long bbw_163(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjDeleteEach()); }
extern "C" long bbw_164(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjRelease()); }
extern "C" long bbw_165(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjStore()); }
extern "C" long bbw_166(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjLoad()); }
extern "C" long bbw_167(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbFieldPtrAdd()); }
extern "C" long bbw_168(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjCompare()); }
extern "C" long bbw_169(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjNext()); }
extern "C" long bbw_170(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjPrev()); }
extern "C" long bbw_171(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjFirst()); }
extern "C" long bbw_172(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjLast()); }
extern "C" long bbw_173(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjInsBefore()); }
extern "C" long bbw_174(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjInsAfter()); }
extern "C" long bbw_175(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjEachFirst()); }
extern "C" long bbw_176(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjEachNext()); }
extern "C" long bbw_177(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjEachFirst2()); }
extern "C" long bbw_178(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjEachNext2()); }
extern "C" long bbw_179(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjToStr()); }
extern "C" long bbw_180(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjToHandle()); }
extern "C" long bbw_181(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbObjFromHandle()); }
extern "C" long bbw_182(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbNullObjEx()); }
extern "C" long bbw_183(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbRestore()); }
extern "C" long bbw_184(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbReadInt()); }
extern "C" long bbw_185(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbReadFloat()); }
extern "C" long bbw_186(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbReadStr()); }
extern "C" long bbw_187(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbFMod()); }
extern "C" long bbw_188(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbFPow()); }
extern "C" long bbw_189(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRuntimeStats()); }
extern "C" long bbw_190(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbVerifySound((int)(a0))); }
extern "C" long bbw_191(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadSound((BBStr*)(long)(a0))); }
extern "C" long bbw_192(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFreeSound((int)(a0))); }
extern "C" long bbw_193(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoopSound((int)(a0))); }
extern "C" long bbw_194(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSoundPitch((int)(a0),(int)(a1))); }
extern "C" long bbw_195(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSoundVolume((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_196(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSoundPan((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_197(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPlaySound((int)(a0))); }
extern "C" long bbw_198(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPlayMusic((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_199(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPlayCDTrack((int)(a0),(int)(a1))); }
extern "C" long bbw_200(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbStopChannel((int)(a0))); }
extern "C" long bbw_201(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPauseChannel((int)(a0))); }
extern "C" long bbw_202(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbResumeChannel((int)(a0))); }
extern "C" long bbw_203(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbChannelPitch((int)(a0),(int)(a1))); }
extern "C" long bbw_204(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbChannelVolume((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_205(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbChannelPan((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_206(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbChannelPlaying((int)(a0))); }
extern "C" long bbw_207(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoad3DSound((BBStr*)(long)(a0))); }
extern "C" long bbw_208(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbOpenFile((BBStr*)(long)(a0))); }
extern "C" long bbw_209(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadFile((BBStr*)(long)(a0))); }
extern "C" long bbw_210(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWriteFile((BBStr*)(long)(a0))); }
extern "C" long bbw_211(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCloseFile((int)(a0))); }
extern "C" long bbw_212(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFilePos((int)(a0))); }
extern "C" long bbw_213(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSeekFile((int)(a0),(int)(a1))); }
extern "C" long bbw_214(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadDir((BBStr*)(long)(a0))); }
extern "C" long bbw_215(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCloseDir((int)(a0))); }
extern "C" long bbw_216(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbNextFile((int)(a0))); }
extern "C" long bbw_217(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCurrentDir()); }
extern "C" long bbw_218(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbChangeDir((BBStr*)(long)(a0))); }
extern "C" long bbw_219(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateDir((BBStr*)(long)(a0))); }
extern "C" long bbw_220(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDeleteDir((BBStr*)(long)(a0))); }
extern "C" long bbw_221(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDeleteFolder((BBStr*)(long)(a0))); }
extern "C" long bbw_222(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFileSize((BBStr*)(long)(a0))); }
extern "C" long bbw_223(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFileType((BBStr*)(long)(a0))); }
extern "C" long bbw_224(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFileExtension((BBStr*)(long)(a0))); }
extern "C" long bbw_225(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCopyFile((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_226(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDeleteFile((BBStr*)(long)(a0))); }
extern "C" long bbw_227(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateFile((BBStr*)(long)(a0))); }
extern "C" long bbw_228(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAbsolutePath((BBStr*)(long)(a0))); }
extern "C" long bbw_229(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoaderMatrix((BBStr*)(long)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a7) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a8) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a9) ))); }
extern "C" long bbw_230(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbHWMultiTex((int)(a0))); }
extern "C" long bbw_231(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbHWTexUnits()); }
extern "C" long bbw_232(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGfxDriverCaps3D()); }
extern "C" long bbw_233(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWBuffer((int)(a0))); }
extern "C" long bbw_234(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDither((int)(a0))); }
extern "C" long bbw_235(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAntiAlias((int)(a0))); }
extern "C" long bbw_236(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWireFrame((int)(a0))); }
extern "C" long bbw_237(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAmbientLight(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_238(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbClearCollisions()); }
extern "C" long bbw_239(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCollisions((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_240(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUpdateWorld(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); }
extern "C" long bbw_241(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCaptureWorld()); }
extern "C" long bbw_242(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRenderWorld(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); }
extern "C" long bbw_243(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbClearWorld((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_244(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbActiveTextures()); }
extern "C" long bbw_245(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTrisRendered()); }
extern "C" long bbw_246(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbStats3D((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_247(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateTexture((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_248(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadTexture((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_249(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadAnimTexture((BBStr*)(long)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_250(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFreeTexture((int)(a0))); }
extern "C" long bbw_251(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureBlend((int)(a0),(int)(a1))); }
extern "C" long bbw_252(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureCoords((int)(a0),(int)(a1))); }
extern "C" long bbw_253(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureBumpEnvMat((int)(a0),(int)(a1),(int)(a2),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_254(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureBumpEnvScale((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_255(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureBumpEnvOffset((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_256(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbScaleTexture((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_257(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRotateTexture((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_258(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPositionTexture((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_259(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureLodBias(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); }
extern "C" long bbw_260(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureAnisotropic((int)(a0))); }
extern "C" long bbw_261(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureWidth((int)(a0))); }
extern "C" long bbw_262(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureHeight((int)(a0))); }
extern "C" long bbw_263(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureName((int)(a0))); }
extern "C" long bbw_264(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetCubeFace((int)(a0),(int)(a1))); }
extern "C" long bbw_265(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetCubeMode((int)(a0),(int)(a1))); }
extern "C" long bbw_266(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureBuffer((int)(a0),(int)(a1))); }
extern "C" long bbw_267(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbClearTextureFilters()); }
extern "C" long bbw_268(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTextureFilter((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_269(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateBrush(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_270(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadBrush((BBStr*)(long)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_271(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFreeBrush((int)(a0))); }
extern "C" long bbw_272(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBrushColor((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_273(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBrushAlpha((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_274(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBrushShininess((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_275(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBrushTexture((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_276(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetBrushTexture((int)(a0),(int)(a1))); }
extern "C" long bbw_277(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBrushBlend((int)(a0),(int)(a1))); }
extern "C" long bbw_278(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBrushFX((int)(a0),(int)(a1))); }
extern "C" long bbw_279(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadMesh((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_280(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadAnimMesh((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_281(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadAnimSeq((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_282(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateMesh((int)(a0))); }
extern "C" long bbw_283(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateCube((int)(a0))); }
extern "C" long bbw_284(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateSphere((int)(a0),(int)(a1))); }
extern "C" long bbw_285(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateCylinder((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_286(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateCone((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_287(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCopyMesh((int)(a0),(int)(a1))); }
extern "C" long bbw_288(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbScaleMesh((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_289(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRotateMesh((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_290(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPositionMesh((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_291(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFitMesh((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ),(int)(a7))); }
extern "C" long bbw_292(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFlipMesh((int)(a0))); }
extern "C" long bbw_293(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPaintMesh((int)(a0),(int)(a1))); }
extern "C" long bbw_294(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAddMesh((int)(a0),(int)(a1))); }
extern "C" long bbw_295(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUpdateNormals((int)(a0))); }
extern "C" long bbw_296(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLightMesh((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a7) ))); }
extern "C" long bbw_297(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbMeshWidth((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_298(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbMeshHeight((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_299(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbMeshDepth((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_300(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMeshesIntersect((int)(a0),(int)(a1))); }
extern "C" long bbw_301(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCountSurfaces((int)(a0))); }
extern "C" long bbw_302(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetSurface((int)(a0),(int)(a1))); }
extern "C" long bbw_303(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMeshCullBox((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ))); }
extern "C" long bbw_304(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateSurface((int)(a0),(int)(a1))); }
extern "C" long bbw_305(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetSurfaceBrush((int)(a0))); }
extern "C" long bbw_306(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetEntityBrush((int)(a0))); }
extern "C" long bbw_307(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFindSurface((int)(a0),(int)(a1))); }
extern "C" long bbw_308(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbClearSurface((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_309(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPaintSurface((int)(a0),(int)(a1))); }
extern "C" long bbw_310(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAddVertex((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ))); }
extern "C" long bbw_311(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAddTriangle((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_312(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbVertexCoords((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ))); }
extern "C" long bbw_313(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbVertexNormal((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ))); }
extern "C" long bbw_314(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbVertexColor((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); }
extern "C" long bbw_315(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbVertexTexCoords((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),(int)(a5))); }
extern "C" long bbw_316(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCountVertices((int)(a0))); }
extern "C" long bbw_317(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCountTriangles((int)(a0))); }
extern "C" long bbw_318(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexX((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_319(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexY((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_320(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexZ((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_321(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexNX((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_322(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexNY((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_323(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexNZ((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_324(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexRed((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_325(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexGreen((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_326(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexBlue((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_327(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexAlpha((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_328(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexU((int)(a0),(int)(a1),(int)(a2))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_329(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexV((int)(a0),(int)(a1),(int)(a2))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_330(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVertexW((int)(a0),(int)(a1),(int)(a2))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_331(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTriangleVertex((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_332(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateCamera((int)(a0))); }
extern "C" long bbw_333(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraZoom((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_334(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraRange((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_335(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbGetCameraRangeNear((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_336(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbGetCameraRangeFar((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_337(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraClsColor((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_338(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraClsMode((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_339(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraProjMode((int)(a0),(int)(a1))); }
extern "C" long bbw_340(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraViewport((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_341(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraFogColor((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_342(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraFogRange((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_343(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbGetCameraFogRangeNear((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_344(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbGetCameraFogRangeFar((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_345(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraFogDensity((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_346(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraFogMode((int)(a0),(int)(a1))); }
extern "C" long bbw_347(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraProject((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_348(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbProjectedX()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_349(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbProjectedY()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_350(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbProjectedZ()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_351(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityInView((int)(a0),(int)(a1))); }
extern "C" long bbw_352(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityVisible((int)(a0),(int)(a1))); }
extern "C" long bbw_353(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityPick((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_354(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLinePick(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ))); }
extern "C" long bbw_355(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCameraPick((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_356(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbPickedX()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_357(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbPickedY()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_358(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbPickedZ()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_359(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbPickedNX()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_360(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbPickedNY()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_361(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbPickedNZ()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_362(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbPickedTime()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_363(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPickedEntity()); }
extern "C" long bbw_364(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPickedSurface()); }
extern "C" long bbw_365(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPickedTriangle()); }
extern "C" long bbw_366(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateLight((int)(a0),(int)(a1))); }
extern "C" long bbw_367(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLightColor((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_368(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLightRange((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_369(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLightConeAngles((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_370(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreatePivot((int)(a0))); }
extern "C" long bbw_371(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateSprite((int)(a0))); }
extern "C" long bbw_372(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadSprite((BBStr*)(long)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_373(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRotateSprite((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_374(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbScaleSprite((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_375(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbHandleSprite((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_376(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSpriteViewMode((int)(a0),(int)(a1))); }
extern "C" long bbw_377(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadMD2((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_378(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAnimateMD2((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),(int)(a3),(int)(a4),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); }
extern "C" long bbw_379(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbMD2AnimTime((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_380(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMD2AnimLength((int)(a0))); }
extern "C" long bbw_381(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMD2Animating((int)(a0))); }
extern "C" long bbw_382(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadBSP((BBStr*)(long)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),(int)(a2))); }
extern "C" long bbw_383(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBSPLighting((int)(a0),(int)(a1))); }
extern "C" long bbw_384(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBSPAmbientLight((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_385(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateMirror((int)(a0))); }
extern "C" long bbw_386(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreatePlane((int)(a0),(int)(a1))); }
extern "C" long bbw_387(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateTerrain((int)(a0),(int)(a1))); }
extern "C" long bbw_388(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadTerrain((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_389(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTerrainDetail((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_390(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTerrainShading((int)(a0),(int)(a1))); }
extern "C" long bbw_391(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbTerrainX((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_392(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbTerrainY((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_393(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbTerrainZ((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_394(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTerrainSize((int)(a0))); }
extern "C" long bbw_395(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbTerrainHeight((int)(a0),(int)(a1),(int)(a2))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_396(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbModifyTerrain((int)(a0),(int)(a1),(int)(a2),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_397(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateListener((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_398(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEmitSound((int)(a0),(int)(a1))); }
extern "C" long bbw_399(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCopyEntity((int)(a0),(int)(a1))); }
extern "C" long bbw_400(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityX((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_401(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityY((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_402(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityZ((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_403(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityPitch((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_404(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityYaw((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_405(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityRoll((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_406(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityScaleX((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_407(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityScaleY((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_408(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityScaleZ((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_409(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbGetMatElement((int)(a0),(int)(a1),(int)(a2))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_410(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTFormPoint(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),(int)(a3),(int)(a4))); }
extern "C" long bbw_411(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTFormVector(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),(int)(a3),(int)(a4))); }
extern "C" long bbw_412(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTFormNormal(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),(int)(a3),(int)(a4))); }
extern "C" long bbw_413(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbTFormedX()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_414(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbTFormedY()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_415(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbTFormedZ()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_416(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVectorYaw(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_417(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbVectorPitch(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_418(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbDeltaPitch((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_419(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbDeltaYaw((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_420(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbResetEntity((int)(a0))); }
extern "C" long bbw_421(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityType((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_422(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityPickMode((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_423(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetParent((int)(a0))); }
extern "C" long bbw_424(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetEntityType((int)(a0))); }
extern "C" long bbw_425(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityRadius((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_426(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityBox((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ))); }
extern "C" long bbw_427(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityDistance((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_428(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbEntityDistanceSquared((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_429(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityCollided((int)(a0),(int)(a1))); }
extern "C" long bbw_430(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCountCollisions((int)(a0))); }
extern "C" long bbw_431(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbCollisionX((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_432(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbCollisionY((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_433(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbCollisionZ((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_434(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbCollisionNX((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_435(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbCollisionNY((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_436(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbCollisionNZ((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_437(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbCollisionTime((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_438(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCollisionEntity((int)(a0),(int)(a1))); }
extern "C" long bbw_439(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCollisionSurface((int)(a0),(int)(a1))); }
extern "C" long bbw_440(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCollisionTriangle((int)(a0),(int)(a1))); }
extern "C" long bbw_441(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbDistance(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_442(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbDistanceSquared(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_443(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMoveEntity((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_444(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTurnEntity((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_445(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTranslateEntity((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_446(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPositionEntity((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_447(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbScaleEntity((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_448(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRotateEntity((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_449(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPointEntity((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_450(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAlignToVector((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); }
extern "C" long bbw_451(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetAnimTime((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),(int)(a2))); }
extern "C" long bbw_452(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAnimate((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),(int)(a3),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ))); }
extern "C" long bbw_453(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetAnimKey((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_454(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAddAnimSeq((int)(a0),(int)(a1))); }
extern "C" long bbw_455(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbExtractAnimSeq((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_456(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAnimSeq((int)(a0))); }
extern "C" long bbw_457(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbAnimTime((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_458(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAnimLength((int)(a0))); }
extern "C" long bbw_459(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAnimating((int)(a0))); }
extern "C" long bbw_460(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityParent((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_461(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCountChildren((int)(a0))); }
extern "C" long bbw_462(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetChild((int)(a0),(int)(a1))); }
extern "C" long bbw_463(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFindChild((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_464(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPaintEntity((int)(a0),(int)(a1))); }
extern "C" long bbw_465(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityColor((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_466(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityAlpha((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_467(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityShininess((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_468(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityTexture((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_469(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityBlend((int)(a0),(int)(a1))); }
extern "C" long bbw_470(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityFX((int)(a0),(int)(a1))); }
extern "C" long bbw_471(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityAutoFade((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_472(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityOrder((int)(a0),(int)(a1))); }
extern "C" long bbw_473(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbHideEntity((int)(a0))); }
extern "C" long bbw_474(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbShowEntity((int)(a0))); }
extern "C" long bbw_475(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityHidden((int)(a0))); }
extern "C" long bbw_476(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFreeEntity((int)(a0))); }
extern "C" long bbw_477(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbNameEntity((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_478(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityName((int)(a0))); }
extern "C" long bbw_479(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEntityClass((int)(a0))); }
extern "C" long bbw_480(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMemoryLoad()); }
extern "C" long bbw_481(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTotalPhys()); }
extern "C" long bbw_482(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAvailPhys()); }
extern "C" long bbw_483(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTotalVirtual()); }
extern "C" long bbw_484(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAvailVirtual()); }
extern "C" long bbw_485(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCurrPhys()); }
extern "C" long bbw_486(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUpdateMemoryStats()); }
extern "C" long bbw_487(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRunningUnderWine()); }
extern "C" long bbw_488(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbVerifyBank((int)(a0))); }
extern "C" long bbw_489(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateBank((int)(a0))); }
extern "C" long bbw_490(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFreeBank((int)(a0))); }
extern "C" long bbw_491(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBankSize((int)(a0))); }
extern "C" long bbw_492(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbResizeBank((int)(a0),(int)(a1))); }
extern "C" long bbw_493(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCopyBank((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_494(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPeekByte((int)(a0),(int)(a1))); }
extern "C" long bbw_495(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPeekShort((int)(a0),(int)(a1))); }
extern "C" long bbw_496(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPeekInt((int)(a0),(int)(a1))); }
extern "C" long bbw_497(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbPeekFloat((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_498(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPeekString((int)(a0),(int)(a1))); }
extern "C" long bbw_499(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPokeByte((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_500(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPokeShort((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_501(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPokeInt((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_502(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPokeFloat((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_503(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPokeString((int)(a0),(int)(a1),(BBStr*)(long)(a2))); }
extern "C" long bbw_504(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBankStringSize((BBStr*)(long)(a0))); }
extern "C" long bbw_505(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadBytes((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_506(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWriteBytes((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_507(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCallDLL((BBStr*)(long)(a0),(BBStr*)(long)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_508(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbString((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_509(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLeft((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_510(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRight((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_511(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReplace((BBStr*)(long)(a0),(BBStr*)(long)(a1),(BBStr*)(long)(a2))); }
extern "C" long bbw_512(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbInstr((BBStr*)(long)(a0),(BBStr*)(long)(a1),(int)(a2))); }
extern "C" long bbw_513(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSubstr((BBStr*)(long)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_514(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMid((BBStr*)(long)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_515(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUpper((BBStr*)(long)(a0))); }
extern "C" long bbw_516(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLower((BBStr*)(long)(a0))); }
extern "C" long bbw_517(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTrim((BBStr*)(long)(a0))); }
extern "C" long bbw_518(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLSet((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_519(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRSet((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_520(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbChr((int)(a0))); }
extern "C" long bbw_521(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAsc((BBStr*)(long)(a0))); }
extern "C" long bbw_522(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLen((BBStr*)(long)(a0))); }
extern "C" long bbw_523(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbHex((int)(a0))); }
extern "C" long bbw_524(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBin((int)(a0))); }
extern "C" long bbw_525(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbHighPrecisionFloatString(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); }
extern "C" long bbw_526(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbIsValidUTF8String((BBStr*)(long)(a0))); }
extern "C" long bbw_527(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCurrentDate()); }
extern "C" long bbw_528(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCurrentTime()); }
extern "C" long bbw_529(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbLoadLibs()); }
extern "C" long bbw_530(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbStrToCStr()); }
extern "C" long bbw_531(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(_bbCStrToStr()); }
extern "C" long bbw_532(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCountGfxDrivers()); }
extern "C" long bbw_533(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGfxDriverName((int)(a0))); }
extern "C" long bbw_534(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetGfxDriver((int)(a0))); }
extern "C" long bbw_535(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCountGfxModes()); }
extern "C" long bbw_536(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGfxModeExists((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_537(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGfxModeWidth((int)(a0))); }
extern "C" long bbw_538(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGfxModeHeight((int)(a0))); }
extern "C" long bbw_539(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGfxModeDepth((int)(a0))); }
extern "C" long bbw_540(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAvailVidMem()); }
extern "C" long bbw_541(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTotalVidMem()); }
extern "C" long bbw_542(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbDPIScaleX()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_543(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbDPIScaleY()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_544(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGfxDriver3D((int)(a0))); }
extern "C" long bbw_545(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCountGfxModes3D()); }
extern "C" long bbw_546(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGfxMode3DExists((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_547(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGfxMode3D((int)(a0))); }
extern "C" long bbw_548(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWindowed3D()); }
extern "C" long bbw_549(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGraphics((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_550(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGraphics3D((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_551(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEndGraphics()); }
extern "C" long bbw_552(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGraphicsLost()); }
extern "C" long bbw_553(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbInFocus()); }
extern "C" long bbw_554(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetGamma((int)(a0),(int)(a1),(int)(a2),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); }
extern "C" long bbw_555(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUpdateGamma((int)(a0))); }
extern "C" long bbw_556(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbGammaRed((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_557(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbGammaGreen((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_558(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbGammaBlue((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_559(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFrontBuffer()); }
extern "C" long bbw_560(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBackBuffer()); }
extern "C" long bbw_561(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbScanLine()); }
extern "C" long bbw_562(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbVWait((int)(a0))); }
extern "C" long bbw_563(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFlip((int)(a0))); }
extern "C" long bbw_564(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGraphicsWidth()); }
extern "C" long bbw_565(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGraphicsHeight()); }
extern "C" long bbw_566(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGraphicsDepth()); }
extern "C" long bbw_567(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetBuffer((int)(a0))); }
extern "C" long bbw_568(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGraphicsBuffer()); }
extern "C" long bbw_569(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadBuffer((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_570(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSaveBuffer((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_571(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbBufferDirty((int)(a0))); }
extern "C" long bbw_572(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLockBuffer((int)(a0))); }
extern "C" long bbw_573(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbUnlockBuffer((int)(a0))); }
extern "C" long bbw_574(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadPixel((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_575(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWritePixel((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_576(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadPixelFast((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_577(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWritePixelFast((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_578(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCopyPixel((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_579(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCopyPixelFast((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_580(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbOrigin((int)(a0),(int)(a1))); }
extern "C" long bbw_581(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbViewport((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_582(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbColor((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_583(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetColor((int)(a0),(int)(a1))); }
extern "C" long bbw_584(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbColorRed()); }
extern "C" long bbw_585(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbColorGreen()); }
extern "C" long bbw_586(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbColorBlue()); }
extern "C" long bbw_587(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbClsColor((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_588(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSetFont((int)(a0))); }
extern "C" long bbw_589(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCls()); }
extern "C" long bbw_590(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbPlot((int)(a0),(int)(a1))); }
extern "C" long bbw_591(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRect((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_592(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbOval((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_593(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLine((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_594(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbText((int)(a0),(int)(a1),(BBStr*)(long)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_595(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbConvertToANSI((BBStr*)(long)(a0))); }
extern "C" long bbw_596(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbConvertToUTF8((BBStr*)(long)(a0))); }
extern "C" long bbw_597(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCopyRect((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_598(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCopyRectStretch((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7),(int)(a8),(int)(a9))); }
extern "C" long bbw_599(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadFont((BBStr*)(long)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_600(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGetFont()); }
extern "C" long bbw_601(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFreeFont((int)(a0))); }
extern "C" long bbw_602(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFontWidth()); }
extern "C" long bbw_603(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFontHeight()); }
extern "C" long bbw_604(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbStringWidth((BBStr*)(long)(a0))); }
extern "C" long bbw_605(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbStringHeight((BBStr*)(long)(a0))); }
extern "C" long bbw_606(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFontPath((BBStr*)(long)(a0))); }
extern "C" long bbw_607(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbOpenMovie((BBStr*)(long)(a0))); }
extern "C" long bbw_608(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDrawMovie((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_609(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMovieWidth((int)(a0))); }
extern "C" long bbw_610(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMovieHeight((int)(a0))); }
extern "C" long bbw_611(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMoviePlaying((int)(a0))); }
extern "C" long bbw_612(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCloseMovie((int)(a0))); }
extern "C" long bbw_613(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadImage((BBStr*)(long)(a0))); }
extern "C" long bbw_614(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLoadAnimImage((BBStr*)(long)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_615(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCopyImage((int)(a0))); }
extern "C" long bbw_616(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCreateImage((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_617(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbFreeImage((int)(a0))); }
extern "C" long bbw_618(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbSaveImage((int)(a0),(BBStr*)(long)(a1),(int)(a2))); }
extern "C" long bbw_619(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbGrabImage((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_620(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbImageBuffer((int)(a0),(int)(a1))); }
extern "C" long bbw_621(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDrawImage((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_622(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDrawBlock((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_623(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDrawImageStretch((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_624(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDrawBlockStretch((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_625(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTileImage((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_626(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTileBlock((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_627(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDrawImageRect((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_628(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDrawBlockRect((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_629(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMaskImage((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_630(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbHandleImage((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_631(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbMidHandle((int)(a0))); }
extern "C" long bbw_632(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbAutoMidHandle((int)(a0))); }
extern "C" long bbw_633(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbImageWidth((int)(a0))); }
extern "C" long bbw_634(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbImageHeight((int)(a0))); }
extern "C" long bbw_635(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbImageXHandle((int)(a0))); }
extern "C" long bbw_636(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbImageYHandle((int)(a0))); }
extern "C" long bbw_637(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbScaleImage((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_638(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbResizeImage((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_639(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRotateImage((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_640(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTFormImage((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ))); }
extern "C" long bbw_641(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbTFormFilter((int)(a0))); }
extern "C" long bbw_642(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbImagesOverlap((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_643(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbImagesCollide((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_644(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbRectsOverlap((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_645(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbImageRectOverlap((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6))); }
extern "C" long bbw_646(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbImageRectCollide((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_647(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWrite((BBStr*)(long)(a0))); }
extern "C" long bbw_648(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbLocate((int)(a0),(int)(a1))); }
extern "C" long bbw_649(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbShowPointer()); }
extern "C" long bbw_650(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbHidePointer()); }
extern "C" long bbw_651(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDesktopWidth()); }
extern "C" long bbw_652(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbDesktopHeight()); }
extern "C" long bbw_653(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbEof((int)(a0))); }
extern "C" long bbw_654(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadAvail((int)(a0))); }
extern "C" long bbw_655(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadByte((int)(a0))); }
extern "C" long bbw_656(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadShort((int)(a0))); }
extern "C" long bbw_657(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadInt((int)(a0))); }
extern "C" long bbw_658(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)([&](){ float _f=(bbReadFloat((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_659(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadString((int)(a0))); }
extern "C" long bbw_660(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbReadLine((int)(a0))); }
extern "C" long bbw_661(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWriteByte((int)(a0),(int)(a1))); }
extern "C" long bbw_662(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWriteShort((int)(a0),(int)(a1))); }
extern "C" long bbw_663(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWriteInt((int)(a0),(int)(a1))); }
extern "C" long bbw_664(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWriteFloat((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_665(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWriteString((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_666(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbWriteLine((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_667(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7){ return (long)(bbCopyStream((int)(a0),(int)(a1),(int)(a2))); }

struct BBRegEntry { const char* name; void* fn; };
static const BBRegEntry g_bbReg[] = {
{"end", (void*)bbw_0},
{"stop", (void*)bbw_1},
{"runtimeerror", (void*)bbw_2},
{"memoryaccessviolation", (void*)bbw_3},
{"initerrormsgs", (void*)bbw_4},
{"seterrormsg", (void*)bbw_5},
{"getexception", (void*)bbw_6},
{"clearexception", (void*)bbw_7},
{"execfile", (void*)bbw_8},
{"delay", (void*)bbw_9},
{"millisecs", (void*)bbw_10},
{"commandline", (void*)bbw_11},
{"systemproperty", (void*)bbw_12},
{"getenv", (void*)bbw_13},
{"setenv", (void*)bbw_14},
{"disableclose", (void*)bbw_15},
{"getuserlanguage", (void*)bbw_16},
{"getlocaleinfo", (void*)bbw_17},
{"createtimer", (void*)bbw_18},
{"waittimer", (void*)bbw_19},
{"freetimer", (void*)bbw_20},
{"getclipboardcontents", (void*)bbw_21},
{"setclipboardcontents", (void*)bbw_22},
{"messagebox", (void*)bbw_23},
{"debuglog", (void*)bbw_24},
{"bbdebugstmt", (void*)bbw_25},
{"bbdebugenter", (void*)bbw_26},
{"bbdebugleave", (void*)bbw_27},
{"dottedip", (void*)bbw_28},
{"counthostips", (void*)bbw_29},
{"hostip", (void*)bbw_30},
{"createudpstream", (void*)bbw_31},
{"closeudpstream", (void*)bbw_32},
{"sendudpmsg", (void*)bbw_33},
{"recvudpmsg", (void*)bbw_34},
{"udpstreamip", (void*)bbw_35},
{"udpstreamport", (void*)bbw_36},
{"udpmsgip", (void*)bbw_37},
{"udpmsgport", (void*)bbw_38},
{"udptimeouts", (void*)bbw_39},
{"opentcpstream", (void*)bbw_40},
{"closetcpstream", (void*)bbw_41},
{"createtcpserver", (void*)bbw_42},
{"closetcpserver", (void*)bbw_43},
{"accepttcpstream", (void*)bbw_44},
{"tcpstreamip", (void*)bbw_45},
{"tcpstreamport", (void*)bbw_46},
{"tcptimeouts", (void*)bbw_47},
{"getdomaintxt", (void*)bbw_48},
{"parsedomaintxt", (void*)bbw_49},
{"downloadfile", (void*)bbw_50},
{"dottedip", (void*)bbw_51},
{"counthostips", (void*)bbw_52},
{"hostip", (void*)bbw_53},
{"createudpstream", (void*)bbw_54},
{"closeudpstream", (void*)bbw_55},
{"sendudpmsg", (void*)bbw_56},
{"recvudpmsg", (void*)bbw_57},
{"udpstreamip", (void*)bbw_58},
{"udpstreamport", (void*)bbw_59},
{"udpmsgip", (void*)bbw_60},
{"udpmsgport", (void*)bbw_61},
{"udptimeouts", (void*)bbw_62},
{"opentcpstream", (void*)bbw_63},
{"closetcpstream", (void*)bbw_64},
{"createtcpserver", (void*)bbw_65},
{"closetcpserver", (void*)bbw_66},
{"accepttcpstream", (void*)bbw_67},
{"tcpstreamip", (void*)bbw_68},
{"tcpstreamport", (void*)bbw_69},
{"tcptimeouts", (void*)bbw_70},
{"getdomaintxt", (void*)bbw_71},
{"parsedomaintxt", (void*)bbw_72},
{"downloadfile", (void*)bbw_73},
{"sin", (void*)bbw_74},
{"cos", (void*)bbw_75},
{"tan", (void*)bbw_76},
{"asin", (void*)bbw_77},
{"acos", (void*)bbw_78},
{"atan", (void*)bbw_79},
{"atan2", (void*)bbw_80},
{"sqr", (void*)bbw_81},
{"floor", (void*)bbw_82},
{"ceil", (void*)bbw_83},
{"exp", (void*)bbw_84},
{"log", (void*)bbw_85},
{"log10", (void*)bbw_86},
{"min", (void*)bbw_87},
{"max", (void*)bbw_88},
{"clamp", (void*)bbw_89},
{"isnan", (void*)bbw_90},
{"rnd", (void*)bbw_91},
{"rand", (void*)bbw_92},
{"seedrnd", (void*)bbw_93},
{"setrndseed", (void*)bbw_94},
{"rndseed", (void*)bbw_95},
{"getrndseed", (void*)bbw_96},
{"keydown", (void*)bbw_97},
{"keyhit", (void*)bbw_98},
{"getkey", (void*)bbw_99},
{"waitkey", (void*)bbw_100},
{"textinput", (void*)bbw_101},
{"flushkeys", (void*)bbw_102},
{"mousedown", (void*)bbw_103},
{"mousehit", (void*)bbw_104},
{"getmouse", (void*)bbw_105},
{"waitmouse", (void*)bbw_106},
{"mousewait", (void*)bbw_107},
{"mousex", (void*)bbw_108},
{"mousey", (void*)bbw_109},
{"mousez", (void*)bbw_110},
{"mousexspeed", (void*)bbw_111},
{"mouseyspeed", (void*)bbw_112},
{"mousezspeed", (void*)bbw_113},
{"flushmouse", (void*)bbw_114},
{"movemouse", (void*)bbw_115},
{"joytype", (void*)bbw_116},
{"joydown", (void*)bbw_117},
{"joyhit", (void*)bbw_118},
{"getjoy", (void*)bbw_119},
{"waitjoy", (void*)bbw_120},
{"joycount", (void*)bbw_121},
{"joyconnected", (void*)bbw_122},
{"joywait", (void*)bbw_123},
{"joyx", (void*)bbw_124},
{"joyy", (void*)bbw_125},
{"joyz", (void*)bbw_126},
{"joyu", (void*)bbw_127},
{"joyv", (void*)bbw_128},
{"joypitch", (void*)bbw_129},
{"joyyaw", (void*)bbw_130},
{"joyroll", (void*)bbw_131},
{"joyhat", (void*)bbw_132},
{"joyxdir", (void*)bbw_133},
{"joyydir", (void*)bbw_134},
{"joyzdir", (void*)bbw_135},
{"joylefttrigger", (void*)bbw_136},
{"joyrighttrigger", (void*)bbw_137},
{"joyudir", (void*)bbw_138},
{"joyvdir", (void*)bbw_139},
{"joyvibrate", (void*)bbw_140},
{"stopjoyvibrate", (void*)bbw_141},
{"flushjoy", (void*)bbw_142},
{"enabledirectinput", (void*)bbw_143},
{"directinputenabled", (void*)bbw_144},
{"bbstrload", (void*)bbw_145},
{"bbstrrelease", (void*)bbw_146},
{"bbstrstore", (void*)bbw_147},
{"bbstrcompare", (void*)bbw_148},
{"bbstrconcat", (void*)bbw_149},
{"bbstrtoint", (void*)bbw_150},
{"bbstrfromint", (void*)bbw_151},
{"bbstrtofloat", (void*)bbw_152},
{"bbstrfromfloat", (void*)bbw_153},
{"bbstrconst", (void*)bbw_154},
{"bbdimarray", (void*)bbw_155},
{"bbundimarray", (void*)bbw_156},
{"bbarrayboundsex", (void*)bbw_157},
{"bbvecalloc", (void*)bbw_158},
{"bbvecfree", (void*)bbw_159},
{"bbvecboundsex", (void*)bbw_160},
{"bbobjnew", (void*)bbw_161},
{"bbobjdelete", (void*)bbw_162},
{"bbobjdeleteeach", (void*)bbw_163},
{"bbobjrelease", (void*)bbw_164},
{"bbobjstore", (void*)bbw_165},
{"bbobjload", (void*)bbw_166},
{"bbfieldptradd", (void*)bbw_167},
{"bbobjcompare", (void*)bbw_168},
{"bbobjnext", (void*)bbw_169},
{"bbobjprev", (void*)bbw_170},
{"bbobjfirst", (void*)bbw_171},
{"bbobjlast", (void*)bbw_172},
{"bbobjinsbefore", (void*)bbw_173},
{"bbobjinsafter", (void*)bbw_174},
{"bbobjeachfirst", (void*)bbw_175},
{"bbobjeachnext", (void*)bbw_176},
{"bbobjeachfirst2", (void*)bbw_177},
{"bbobjeachnext2", (void*)bbw_178},
{"bbobjtostr", (void*)bbw_179},
{"bbobjtohandle", (void*)bbw_180},
{"bbobjfromhandle", (void*)bbw_181},
{"bbnullobjex", (void*)bbw_182},
{"bbrestore", (void*)bbw_183},
{"bbreadint", (void*)bbw_184},
{"bbreadfloat", (void*)bbw_185},
{"bbreadstr", (void*)bbw_186},
{"bbfmod", (void*)bbw_187},
{"bbfpow", (void*)bbw_188},
{"runtimestats", (void*)bbw_189},
{"verifysound", (void*)bbw_190},
{"loadsound", (void*)bbw_191},
{"freesound", (void*)bbw_192},
{"loopsound", (void*)bbw_193},
{"soundpitch", (void*)bbw_194},
{"soundvolume", (void*)bbw_195},
{"soundpan", (void*)bbw_196},
{"playsound", (void*)bbw_197},
{"playmusic", (void*)bbw_198},
{"playcdtrack", (void*)bbw_199},
{"stopchannel", (void*)bbw_200},
{"pausechannel", (void*)bbw_201},
{"resumechannel", (void*)bbw_202},
{"channelpitch", (void*)bbw_203},
{"channelvolume", (void*)bbw_204},
{"channelpan", (void*)bbw_205},
{"channelplaying", (void*)bbw_206},
{"load3dsound", (void*)bbw_207},
{"openfile", (void*)bbw_208},
{"readfile", (void*)bbw_209},
{"writefile", (void*)bbw_210},
{"closefile", (void*)bbw_211},
{"filepos", (void*)bbw_212},
{"seekfile", (void*)bbw_213},
{"readdir", (void*)bbw_214},
{"closedir", (void*)bbw_215},
{"nextfile", (void*)bbw_216},
{"currentdir", (void*)bbw_217},
{"changedir", (void*)bbw_218},
{"createdir", (void*)bbw_219},
{"deletedir", (void*)bbw_220},
{"deletefolder", (void*)bbw_221},
{"filesize", (void*)bbw_222},
{"filetype", (void*)bbw_223},
{"fileextension", (void*)bbw_224},
{"copyfile", (void*)bbw_225},
{"deletefile", (void*)bbw_226},
{"createfile", (void*)bbw_227},
{"absolutepath", (void*)bbw_228},
{"loadermatrix", (void*)bbw_229},
{"hwmultitex", (void*)bbw_230},
{"hwtexunits", (void*)bbw_231},
{"gfxdrivercaps3d", (void*)bbw_232},
{"wbuffer", (void*)bbw_233},
{"dither", (void*)bbw_234},
{"antialias", (void*)bbw_235},
{"wireframe", (void*)bbw_236},
{"ambientlight", (void*)bbw_237},
{"clearcollisions", (void*)bbw_238},
{"collisions", (void*)bbw_239},
{"updateworld", (void*)bbw_240},
{"captureworld", (void*)bbw_241},
{"renderworld", (void*)bbw_242},
{"clearworld", (void*)bbw_243},
{"activetextures", (void*)bbw_244},
{"trisrendered", (void*)bbw_245},
{"stats3d", (void*)bbw_246},
{"createtexture", (void*)bbw_247},
{"loadtexture", (void*)bbw_248},
{"loadanimtexture", (void*)bbw_249},
{"freetexture", (void*)bbw_250},
{"textureblend", (void*)bbw_251},
{"texturecoords", (void*)bbw_252},
{"texturebumpenvmat", (void*)bbw_253},
{"texturebumpenvscale", (void*)bbw_254},
{"texturebumpenvoffset", (void*)bbw_255},
{"scaletexture", (void*)bbw_256},
{"rotatetexture", (void*)bbw_257},
{"positiontexture", (void*)bbw_258},
{"texturelodbias", (void*)bbw_259},
{"textureanisotropic", (void*)bbw_260},
{"texturewidth", (void*)bbw_261},
{"textureheight", (void*)bbw_262},
{"texturename", (void*)bbw_263},
{"setcubeface", (void*)bbw_264},
{"setcubemode", (void*)bbw_265},
{"texturebuffer", (void*)bbw_266},
{"cleartexturefilters", (void*)bbw_267},
{"texturefilter", (void*)bbw_268},
{"createbrush", (void*)bbw_269},
{"loadbrush", (void*)bbw_270},
{"freebrush", (void*)bbw_271},
{"brushcolor", (void*)bbw_272},
{"brushalpha", (void*)bbw_273},
{"brushshininess", (void*)bbw_274},
{"brushtexture", (void*)bbw_275},
{"getbrushtexture", (void*)bbw_276},
{"brushblend", (void*)bbw_277},
{"brushfx", (void*)bbw_278},
{"loadmesh", (void*)bbw_279},
{"loadanimmesh", (void*)bbw_280},
{"loadanimseq", (void*)bbw_281},
{"createmesh", (void*)bbw_282},
{"createcube", (void*)bbw_283},
{"createsphere", (void*)bbw_284},
{"createcylinder", (void*)bbw_285},
{"createcone", (void*)bbw_286},
{"copymesh", (void*)bbw_287},
{"scalemesh", (void*)bbw_288},
{"rotatemesh", (void*)bbw_289},
{"positionmesh", (void*)bbw_290},
{"fitmesh", (void*)bbw_291},
{"flipmesh", (void*)bbw_292},
{"paintmesh", (void*)bbw_293},
{"addmesh", (void*)bbw_294},
{"updatenormals", (void*)bbw_295},
{"lightmesh", (void*)bbw_296},
{"meshwidth", (void*)bbw_297},
{"meshheight", (void*)bbw_298},
{"meshdepth", (void*)bbw_299},
{"meshesintersect", (void*)bbw_300},
{"countsurfaces", (void*)bbw_301},
{"getsurface", (void*)bbw_302},
{"meshcullbox", (void*)bbw_303},
{"createsurface", (void*)bbw_304},
{"getsurfacebrush", (void*)bbw_305},
{"getentitybrush", (void*)bbw_306},
{"findsurface", (void*)bbw_307},
{"clearsurface", (void*)bbw_308},
{"paintsurface", (void*)bbw_309},
{"addvertex", (void*)bbw_310},
{"addtriangle", (void*)bbw_311},
{"vertexcoords", (void*)bbw_312},
{"vertexnormal", (void*)bbw_313},
{"vertexcolor", (void*)bbw_314},
{"vertextexcoords", (void*)bbw_315},
{"countvertices", (void*)bbw_316},
{"counttriangles", (void*)bbw_317},
{"vertexx", (void*)bbw_318},
{"vertexy", (void*)bbw_319},
{"vertexz", (void*)bbw_320},
{"vertexnx", (void*)bbw_321},
{"vertexny", (void*)bbw_322},
{"vertexnz", (void*)bbw_323},
{"vertexred", (void*)bbw_324},
{"vertexgreen", (void*)bbw_325},
{"vertexblue", (void*)bbw_326},
{"vertexalpha", (void*)bbw_327},
{"vertexu", (void*)bbw_328},
{"vertexv", (void*)bbw_329},
{"vertexw", (void*)bbw_330},
{"trianglevertex", (void*)bbw_331},
{"createcamera", (void*)bbw_332},
{"camerazoom", (void*)bbw_333},
{"camerarange", (void*)bbw_334},
{"getcamerarangenear", (void*)bbw_335},
{"getcamerarangefar", (void*)bbw_336},
{"cameraclscolor", (void*)bbw_337},
{"cameraclsmode", (void*)bbw_338},
{"cameraprojmode", (void*)bbw_339},
{"cameraviewport", (void*)bbw_340},
{"camerafogcolor", (void*)bbw_341},
{"camerafogrange", (void*)bbw_342},
{"getcamerafograngenear", (void*)bbw_343},
{"getcamerafograngefar", (void*)bbw_344},
{"camerafogdensity", (void*)bbw_345},
{"camerafogmode", (void*)bbw_346},
{"cameraproject", (void*)bbw_347},
{"projectedx", (void*)bbw_348},
{"projectedy", (void*)bbw_349},
{"projectedz", (void*)bbw_350},
{"entityinview", (void*)bbw_351},
{"entityvisible", (void*)bbw_352},
{"entitypick", (void*)bbw_353},
{"linepick", (void*)bbw_354},
{"camerapick", (void*)bbw_355},
{"pickedx", (void*)bbw_356},
{"pickedy", (void*)bbw_357},
{"pickedz", (void*)bbw_358},
{"pickednx", (void*)bbw_359},
{"pickedny", (void*)bbw_360},
{"pickednz", (void*)bbw_361},
{"pickedtime", (void*)bbw_362},
{"pickedentity", (void*)bbw_363},
{"pickedsurface", (void*)bbw_364},
{"pickedtriangle", (void*)bbw_365},
{"createlight", (void*)bbw_366},
{"lightcolor", (void*)bbw_367},
{"lightrange", (void*)bbw_368},
{"lightconeangles", (void*)bbw_369},
{"createpivot", (void*)bbw_370},
{"createsprite", (void*)bbw_371},
{"loadsprite", (void*)bbw_372},
{"rotatesprite", (void*)bbw_373},
{"scalesprite", (void*)bbw_374},
{"handlesprite", (void*)bbw_375},
{"spriteviewmode", (void*)bbw_376},
{"loadmd2", (void*)bbw_377},
{"animatemd2", (void*)bbw_378},
{"md2animtime", (void*)bbw_379},
{"md2animlength", (void*)bbw_380},
{"md2animating", (void*)bbw_381},
{"loadbsp", (void*)bbw_382},
{"bsplighting", (void*)bbw_383},
{"bspambientlight", (void*)bbw_384},
{"createmirror", (void*)bbw_385},
{"createplane", (void*)bbw_386},
{"createterrain", (void*)bbw_387},
{"loadterrain", (void*)bbw_388},
{"terraindetail", (void*)bbw_389},
{"terrainshading", (void*)bbw_390},
{"terrainx", (void*)bbw_391},
{"terrainy", (void*)bbw_392},
{"terrainz", (void*)bbw_393},
{"terrainsize", (void*)bbw_394},
{"terrainheight", (void*)bbw_395},
{"modifyterrain", (void*)bbw_396},
{"createlistener", (void*)bbw_397},
{"emitsound", (void*)bbw_398},
{"copyentity", (void*)bbw_399},
{"entityx", (void*)bbw_400},
{"entityy", (void*)bbw_401},
{"entityz", (void*)bbw_402},
{"entitypitch", (void*)bbw_403},
{"entityyaw", (void*)bbw_404},
{"entityroll", (void*)bbw_405},
{"entityscalex", (void*)bbw_406},
{"entityscaley", (void*)bbw_407},
{"entityscalez", (void*)bbw_408},
{"getmatelement", (void*)bbw_409},
{"tformpoint", (void*)bbw_410},
{"tformvector", (void*)bbw_411},
{"tformnormal", (void*)bbw_412},
{"tformedx", (void*)bbw_413},
{"tformedy", (void*)bbw_414},
{"tformedz", (void*)bbw_415},
{"vectoryaw", (void*)bbw_416},
{"vectorpitch", (void*)bbw_417},
{"deltapitch", (void*)bbw_418},
{"deltayaw", (void*)bbw_419},
{"resetentity", (void*)bbw_420},
{"entitytype", (void*)bbw_421},
{"entitypickmode", (void*)bbw_422},
{"getparent", (void*)bbw_423},
{"getentitytype", (void*)bbw_424},
{"entityradius", (void*)bbw_425},
{"entitybox", (void*)bbw_426},
{"entitydistance", (void*)bbw_427},
{"entitydistancesquared", (void*)bbw_428},
{"entitycollided", (void*)bbw_429},
{"countcollisions", (void*)bbw_430},
{"collisionx", (void*)bbw_431},
{"collisiony", (void*)bbw_432},
{"collisionz", (void*)bbw_433},
{"collisionnx", (void*)bbw_434},
{"collisionny", (void*)bbw_435},
{"collisionnz", (void*)bbw_436},
{"collisiontime", (void*)bbw_437},
{"collisionentity", (void*)bbw_438},
{"collisionsurface", (void*)bbw_439},
{"collisiontriangle", (void*)bbw_440},
{"distance", (void*)bbw_441},
{"distancesquared", (void*)bbw_442},
{"moveentity", (void*)bbw_443},
{"turnentity", (void*)bbw_444},
{"translateentity", (void*)bbw_445},
{"positionentity", (void*)bbw_446},
{"scaleentity", (void*)bbw_447},
{"rotateentity", (void*)bbw_448},
{"pointentity", (void*)bbw_449},
{"aligntovector", (void*)bbw_450},
{"setanimtime", (void*)bbw_451},
{"animate", (void*)bbw_452},
{"setanimkey", (void*)bbw_453},
{"addanimseq", (void*)bbw_454},
{"extractanimseq", (void*)bbw_455},
{"animseq", (void*)bbw_456},
{"animtime", (void*)bbw_457},
{"animlength", (void*)bbw_458},
{"animating", (void*)bbw_459},
{"entityparent", (void*)bbw_460},
{"countchildren", (void*)bbw_461},
{"getchild", (void*)bbw_462},
{"findchild", (void*)bbw_463},
{"paintentity", (void*)bbw_464},
{"entitycolor", (void*)bbw_465},
{"entityalpha", (void*)bbw_466},
{"entityshininess", (void*)bbw_467},
{"entitytexture", (void*)bbw_468},
{"entityblend", (void*)bbw_469},
{"entityfx", (void*)bbw_470},
{"entityautofade", (void*)bbw_471},
{"entityorder", (void*)bbw_472},
{"hideentity", (void*)bbw_473},
{"showentity", (void*)bbw_474},
{"entityhidden", (void*)bbw_475},
{"freeentity", (void*)bbw_476},
{"nameentity", (void*)bbw_477},
{"entityname", (void*)bbw_478},
{"entityclass", (void*)bbw_479},
{"memoryload", (void*)bbw_480},
{"totalphys", (void*)bbw_481},
{"availphys", (void*)bbw_482},
{"totalvirtual", (void*)bbw_483},
{"availvirtual", (void*)bbw_484},
{"currphys", (void*)bbw_485},
{"updatememorystats", (void*)bbw_486},
{"runningonwine", (void*)bbw_487},
{"verifybank", (void*)bbw_488},
{"createbank", (void*)bbw_489},
{"freebank", (void*)bbw_490},
{"banksize", (void*)bbw_491},
{"resizebank", (void*)bbw_492},
{"copybank", (void*)bbw_493},
{"peekbyte", (void*)bbw_494},
{"peekshort", (void*)bbw_495},
{"peekint", (void*)bbw_496},
{"peekfloat", (void*)bbw_497},
{"peekstring", (void*)bbw_498},
{"pokebyte", (void*)bbw_499},
{"pokeshort", (void*)bbw_500},
{"pokeint", (void*)bbw_501},
{"pokefloat", (void*)bbw_502},
{"pokestring", (void*)bbw_503},
{"bankstringsize", (void*)bbw_504},
{"readbytes", (void*)bbw_505},
{"writebytes", (void*)bbw_506},
{"calldll", (void*)bbw_507},
{"string", (void*)bbw_508},
{"left", (void*)bbw_509},
{"right", (void*)bbw_510},
{"replace", (void*)bbw_511},
{"instr", (void*)bbw_512},
{"substr", (void*)bbw_513},
{"mid", (void*)bbw_514},
{"upper", (void*)bbw_515},
{"lower", (void*)bbw_516},
{"trim", (void*)bbw_517},
{"lset", (void*)bbw_518},
{"rset", (void*)bbw_519},
{"chr", (void*)bbw_520},
{"asc", (void*)bbw_521},
{"len", (void*)bbw_522},
{"hex", (void*)bbw_523},
{"bin", (void*)bbw_524},
{"highprecisionfloatstring", (void*)bbw_525},
{"isvalidutf8string", (void*)bbw_526},
{"currentdate", (void*)bbw_527},
{"currenttime", (void*)bbw_528},
{"bbloadlibs", (void*)bbw_529},
{"bbstrtocstr", (void*)bbw_530},
{"bbcstrtostr", (void*)bbw_531},
{"countgfxdrivers", (void*)bbw_532},
{"gfxdrivername", (void*)bbw_533},
{"setgfxdriver", (void*)bbw_534},
{"countgfxmodes", (void*)bbw_535},
{"gfxmodeexists", (void*)bbw_536},
{"gfxmodewidth", (void*)bbw_537},
{"gfxmodeheight", (void*)bbw_538},
{"gfxmodedepth", (void*)bbw_539},
{"availvidmem", (void*)bbw_540},
{"totalvidmem", (void*)bbw_541},
{"dpiscalex", (void*)bbw_542},
{"dpiscaley", (void*)bbw_543},
{"gfxdriver3d", (void*)bbw_544},
{"countgfxmodes3d", (void*)bbw_545},
{"gfxmode3dexists", (void*)bbw_546},
{"gfxmode3d", (void*)bbw_547},
{"windowed3d", (void*)bbw_548},
{"graphics", (void*)bbw_549},
{"graphics3d", (void*)bbw_550},
{"endgraphics", (void*)bbw_551},
{"graphicslost", (void*)bbw_552},
{"infocus", (void*)bbw_553},
{"setgamma", (void*)bbw_554},
{"updategamma", (void*)bbw_555},
{"gammared", (void*)bbw_556},
{"gammagreen", (void*)bbw_557},
{"gammablue", (void*)bbw_558},
{"frontbuffer", (void*)bbw_559},
{"backbuffer", (void*)bbw_560},
{"scanline", (void*)bbw_561},
{"vwait", (void*)bbw_562},
{"flip", (void*)bbw_563},
{"graphicswidth", (void*)bbw_564},
{"graphicsheight", (void*)bbw_565},
{"graphicsdepth", (void*)bbw_566},
{"setbuffer", (void*)bbw_567},
{"graphicsbuffer", (void*)bbw_568},
{"loadbuffer", (void*)bbw_569},
{"savebuffer", (void*)bbw_570},
{"bufferdirty", (void*)bbw_571},
{"lockbuffer", (void*)bbw_572},
{"unlockbuffer", (void*)bbw_573},
{"readpixel", (void*)bbw_574},
{"writepixel", (void*)bbw_575},
{"readpixelfast", (void*)bbw_576},
{"writepixelfast", (void*)bbw_577},
{"copypixel", (void*)bbw_578},
{"copypixelfast", (void*)bbw_579},
{"origin", (void*)bbw_580},
{"viewport", (void*)bbw_581},
{"color", (void*)bbw_582},
{"getcolor", (void*)bbw_583},
{"colorred", (void*)bbw_584},
{"colorgreen", (void*)bbw_585},
{"colorblue", (void*)bbw_586},
{"clscolor", (void*)bbw_587},
{"setfont", (void*)bbw_588},
{"cls", (void*)bbw_589},
{"plot", (void*)bbw_590},
{"rect", (void*)bbw_591},
{"oval", (void*)bbw_592},
{"line", (void*)bbw_593},
{"text", (void*)bbw_594},
{"converttoansi", (void*)bbw_595},
{"converttoutf8", (void*)bbw_596},
{"copyrect", (void*)bbw_597},
{"copyrectstretch", (void*)bbw_598},
{"loadfont", (void*)bbw_599},
{"currentfont", (void*)bbw_600},
{"freefont", (void*)bbw_601},
{"fontwidth", (void*)bbw_602},
{"fontheight", (void*)bbw_603},
{"stringwidth", (void*)bbw_604},
{"stringheight", (void*)bbw_605},
{"fontpath", (void*)bbw_606},
{"openmovie", (void*)bbw_607},
{"drawmovie", (void*)bbw_608},
{"moviewidth", (void*)bbw_609},
{"movieheight", (void*)bbw_610},
{"movieplaying", (void*)bbw_611},
{"closemovie", (void*)bbw_612},
{"loadimage", (void*)bbw_613},
{"loadanimimage", (void*)bbw_614},
{"copyimage", (void*)bbw_615},
{"createimage", (void*)bbw_616},
{"freeimage", (void*)bbw_617},
{"saveimage", (void*)bbw_618},
{"grabimage", (void*)bbw_619},
{"imagebuffer", (void*)bbw_620},
{"drawimage", (void*)bbw_621},
{"drawblock", (void*)bbw_622},
{"drawimagestretch", (void*)bbw_623},
{"drawblockstretch", (void*)bbw_624},
{"tileimage", (void*)bbw_625},
{"tileblock", (void*)bbw_626},
{"drawimagerect", (void*)bbw_627},
{"drawblockrect", (void*)bbw_628},
{"maskimage", (void*)bbw_629},
{"handleimage", (void*)bbw_630},
{"midhandle", (void*)bbw_631},
{"automidhandle", (void*)bbw_632},
{"imagewidth", (void*)bbw_633},
{"imageheight", (void*)bbw_634},
{"imagexhandle", (void*)bbw_635},
{"imageyhandle", (void*)bbw_636},
{"scaleimage", (void*)bbw_637},
{"resizeimage", (void*)bbw_638},
{"rotateimage", (void*)bbw_639},
{"tformimage", (void*)bbw_640},
{"tformfilter", (void*)bbw_641},
{"imagesoverlap", (void*)bbw_642},
{"imagescollide", (void*)bbw_643},
{"rectsoverlap", (void*)bbw_644},
{"imagerectoverlap", (void*)bbw_645},
{"imagerectcollide", (void*)bbw_646},
{"write", (void*)bbw_647},
{"locate", (void*)bbw_648},
{"showpointer", (void*)bbw_649},
{"hidepointer", (void*)bbw_650},
{"desktopwidth", (void*)bbw_651},
{"desktopheight", (void*)bbw_652},
{"eof", (void*)bbw_653},
{"readavail", (void*)bbw_654},
{"readbyte", (void*)bbw_655},
{"readshort", (void*)bbw_656},
{"readint", (void*)bbw_657},
{"readfloat", (void*)bbw_658},
{"readstring", (void*)bbw_659},
{"readline", (void*)bbw_660},
{"writebyte", (void*)bbw_661},
{"writeshort", (void*)bbw_662},
{"writeint", (void*)bbw_663},
{"writefloat", (void*)bbw_664},
{"writestring", (void*)bbw_665},
{"writeline", (void*)bbw_666},
{"copystream", (void*)bbw_667},
};
extern "C" const BBRegEntry* bbRegList(){ return g_bbReg; }
extern "C" int bbRegCount(){ return 668; }
