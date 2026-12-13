// 自动生成：bb 函数 wrapper（统一签名）
#include <cstring>
#include <string>
class BBStr;
extern "C" void bbEnd();
extern "C" void bbStop();
extern "C" void bbRuntimeError();
extern "C" void bbMemoryAccessViolation();
extern "C" void bbInitErrorMsgs();
extern "C" void bbSetErrorMsg();
extern "C" void bbGetException();
extern "C" void bbClearException();
extern "C" void bbExecFile();
extern "C" void bbDelay();
extern "C" void bbMilliSecs();
extern "C" void bbCommandLine();
extern "C" void bbSystemProperty();
extern "C" void bbGetEnv();
extern "C" void bbSetEnv();
extern "C" void bbDisableClose();
extern "C" void bbGetUserLanguage();
extern "C" void bbGetLocaleInfo();
extern "C" void bbCreateTimer();
extern "C" void bbWaitTimer();
extern "C" void bbFreeTimer();
extern "C" void bbGetClipboardContents();
extern "C" void bbSetClipboardContents();
extern "C" void bbMessageBox();
extern "C" void bbDebugLog();
extern "C" void _bbDebugStmt();
extern "C" void _bbDebugEnter();
extern "C" void _bbDebugLeave();
extern "C" void bbDottedIP();
extern "C" void bbCountHostIPs();
extern "C" void bbHostIP();
extern "C" void bbCreateUDPStream();
extern "C" void bbCloseUDPStream();
extern "C" void bbSendUDPMsg();
extern "C" void bbRecvUDPMsg();
extern "C" void bbUDPStreamIP();
extern "C" void bbUDPStreamPort();
extern "C" void bbUDPMsgIP();
extern "C" void bbUDPMsgPort();
extern "C" void bbUDPTimeouts();
extern "C" void bbOpenTCPStream();
extern "C" void bbCloseTCPStream();
extern "C" void bbCreateTCPServer();
extern "C" void bbCloseTCPServer();
extern "C" void bbAcceptTCPStream();
extern "C" void bbTCPStreamIP();
extern "C" void bbTCPStreamPort();
extern "C" void bbTCPTimeouts();
extern "C" void bbGetDomainTXT();
extern "C" void bbParseDomainTXT();
extern "C" void bbDownloadFile();
extern "C" void bbSin();
extern "C" void bbCos();
extern "C" void bbTan();
extern "C" void bbASin();
extern "C" void bbACos();
extern "C" void bbATan();
extern "C" void bbATan2();
extern "C" void bbSqr();
extern "C" void bbFloor();
extern "C" void bbCeil();
extern "C" void bbExp();
extern "C" void bbLog();
extern "C" void bbLog10();
extern "C" void bbMin();
extern "C" void bbMax();
extern "C" void bbClamp();
extern "C" void bbIsNaN();
extern "C" void bbRnd();
extern "C" void bbRand();
extern "C" void bbSeedRnd();
extern "C" void bbRndSeed();
extern "C" void bbKeyDown();
extern "C" void bbKeyHit();
extern "C" void bbGetKey();
extern "C" void bbWaitKey();
extern "C" void bbTextInput();
extern "C" void bbFlushKeys();
extern "C" void bbMouseDown();
extern "C" void bbMouseHit();
extern "C" void bbGetMouse();
extern "C" void bbWaitMouse();
extern "C" void bbMouseX();
extern "C" void bbMouseY();
extern "C" void bbMouseZ();
extern "C" void bbMouseXSpeed();
extern "C" void bbMouseYSpeed();
extern "C" void bbMouseZSpeed();
extern "C" void bbFlushMouse();
extern "C" void bbMoveMouse();
extern "C" void bbJoyType();
extern "C" void bbJoyDown();
extern "C" void bbJoyHit();
extern "C" void bbGetJoy();
extern "C" void bbWaitJoy();
extern "C" void bbJoyCount();
extern "C" void bbJoyConnected();
extern "C" void bbJoyX();
extern "C" void bbJoyY();
extern "C" void bbJoyZ();
extern "C" void bbJoyU();
extern "C" void bbJoyV();
extern "C" void bbJoyPitch();
extern "C" void bbJoyYaw();
extern "C" void bbJoyRoll();
extern "C" void bbJoyHat();
extern "C" void bbJoyXDir();
extern "C" void bbJoyYDir();
extern "C" void bbJoyZDir();
extern "C" void bbJoyLeftTrigger();
extern "C" void bbJoyRightTrigger();
extern "C" void bbJoyUDir();
extern "C" void bbJoyVDir();
extern "C" void bbJoyVibrate();
extern "C" void bbStopJoyVibrate();
extern "C" void bbFlushJoy();
extern "C" void bbEnableDirectInput();
extern "C" void bbDirectInputEnabled();
extern "C" void _bbStrLoad();
extern "C" void _bbStrRelease();
extern "C" void _bbStrStore();
extern "C" void _bbStrCompare();
extern "C" void _bbStrConcat();
extern "C" void _bbStrToInt();
extern "C" void _bbStrFromInt();
extern "C" void _bbStrToFloat();
extern "C" void _bbStrFromFloat();
extern "C" void _bbStrConst();
extern "C" void _bbDimArray();
extern "C" void _bbUndimArray();
extern "C" void _bbArrayBoundsEx();
extern "C" void _bbVecAlloc();
extern "C" void _bbVecFree();
extern "C" void _bbVecBoundsEx();
extern "C" void _bbObjNew();
extern "C" void _bbObjDelete();
extern "C" void _bbObjDeleteEach();
extern "C" void _bbObjRelease();
extern "C" void _bbObjStore();
extern "C" void _bbObjLoad();
extern "C" void _bbFieldPtrAdd();
extern "C" void _bbObjCompare();
extern "C" void _bbObjNext();
extern "C" void _bbObjPrev();
extern "C" void _bbObjFirst();
extern "C" void _bbObjLast();
extern "C" void _bbObjInsBefore();
extern "C" void _bbObjInsAfter();
extern "C" void _bbObjEachFirst();
extern "C" void _bbObjEachNext();
extern "C" void _bbObjEachFirst2();
extern "C" void _bbObjEachNext2();
extern "C" void _bbObjToStr();
extern "C" void _bbObjToHandle();
extern "C" void _bbObjFromHandle();
extern "C" void _bbNullObjEx();
extern "C" void _bbRestore();
extern "C" void _bbReadInt();
extern "C" void _bbReadFloat();
extern "C" void _bbReadStr();
extern "C" void _bbFMod();
extern "C" void _bbFPow();
extern "C" void bbRuntimeStats();
extern "C" void bbVerifySound();
extern "C" void bbLoadSound();
extern "C" void bbFreeSound();
extern "C" void bbLoopSound();
extern "C" void bbSoundPitch();
extern "C" void bbSoundVolume();
extern "C" void bbSoundPan();
extern "C" void bbPlaySound();
extern "C" void bbPlayMusic();
extern "C" void bbPlayCDTrack();
extern "C" void bbStopChannel();
extern "C" void bbPauseChannel();
extern "C" void bbResumeChannel();
extern "C" void bbChannelPitch();
extern "C" void bbChannelVolume();
extern "C" void bbChannelPan();
extern "C" void bbChannelPlaying();
extern "C" void bbLoad3DSound();
extern "C" void bbOpenFile();
extern "C" void bbReadFile();
extern "C" void bbWriteFile();
extern "C" void bbCloseFile();
extern "C" void bbFilePos();
extern "C" void bbSeekFile();
extern "C" void bbReadDir();
extern "C" void bbCloseDir();
extern "C" void bbNextFile();
extern "C" void bbCurrentDir();
extern "C" void bbChangeDir();
extern "C" void bbCreateDir();
extern "C" void bbDeleteDir();
extern "C" void bbDeleteFolder();
extern "C" void bbFileSize();
extern "C" void bbFileType();
extern "C" void bbFileExtension();
extern "C" void bbCopyFile();
extern "C" void bbDeleteFile();
extern "C" void bbCreateFile();
extern "C" void bbAbsolutePath();
extern "C" void bbLoaderMatrix();
extern "C" void bbHWMultiTex();
extern "C" void bbHWTexUnits();
extern "C" void bbGfxDriverCaps3D();
extern "C" void bbWBuffer();
extern "C" void bbDither();
extern "C" void bbAntiAlias();
extern "C" void bbWireFrame();
extern "C" void bbAmbientLight();
extern "C" void bbClearCollisions();
extern "C" void bbCollisions();
extern "C" void bbUpdateWorld();
extern "C" void bbCaptureWorld();
extern "C" void bbRenderWorld();
extern "C" void bbClearWorld();
extern "C" void bbActiveTextures();
extern "C" void bbTrisRendered();
extern "C" void bbStats3D();
extern "C" void bbCreateTexture();
extern "C" void bbLoadTexture();
extern "C" void bbLoadAnimTexture();
extern "C" void bbFreeTexture();
extern "C" void bbTextureBlend();
extern "C" void bbTextureCoords();
extern "C" void bbTextureBumpEnvMat();
extern "C" void bbTextureBumpEnvScale();
extern "C" void bbTextureBumpEnvOffset();
extern "C" void bbScaleTexture();
extern "C" void bbRotateTexture();
extern "C" void bbPositionTexture();
extern "C" void bbTextureLodBias();
extern "C" void bbTextureAnisotropic();
extern "C" void bbTextureWidth();
extern "C" void bbTextureHeight();
extern "C" void bbTextureName();
extern "C" void bbSetCubeFace();
extern "C" void bbSetCubeMode();
extern "C" void bbTextureBuffer();
extern "C" void bbClearTextureFilters();
extern "C" void bbTextureFilter();
extern "C" void bbCreateBrush();
extern "C" void bbLoadBrush();
extern "C" void bbFreeBrush();
extern "C" void bbBrushColor();
extern "C" void bbBrushAlpha();
extern "C" void bbBrushShininess();
extern "C" void bbBrushTexture();
extern "C" void bbGetBrushTexture();
extern "C" void bbBrushBlend();
extern "C" void bbBrushFX();
extern "C" void bbLoadMesh();
extern "C" void bbLoadAnimMesh();
extern "C" void bbLoadAnimSeq();
extern "C" void bbCreateMesh();
extern "C" void bbCreateCube();
extern "C" void bbCreateSphere();
extern "C" void bbCreateCylinder();
extern "C" void bbCreateCone();
extern "C" void bbCopyMesh();
extern "C" void bbScaleMesh();
extern "C" void bbRotateMesh();
extern "C" void bbPositionMesh();
extern "C" void bbFitMesh();
extern "C" void bbFlipMesh();
extern "C" void bbPaintMesh();
extern "C" void bbAddMesh();
extern "C" void bbUpdateNormals();
extern "C" void bbLightMesh();
extern "C" void bbMeshWidth();
extern "C" void bbMeshHeight();
extern "C" void bbMeshDepth();
extern "C" void bbMeshesIntersect();
extern "C" void bbCountSurfaces();
extern "C" void bbGetSurface();
extern "C" void bbMeshCullBox();
extern "C" void bbCreateSurface();
extern "C" void bbGetSurfaceBrush();
extern "C" void bbGetEntityBrush();
extern "C" void bbFindSurface();
extern "C" void bbClearSurface();
extern "C" void bbPaintSurface();
extern "C" void bbAddVertex();
extern "C" void bbAddTriangle();
extern "C" void bbVertexCoords();
extern "C" void bbVertexNormal();
extern "C" void bbVertexColor();
extern "C" void bbVertexTexCoords();
extern "C" void bbCountVertices();
extern "C" void bbCountTriangles();
extern "C" void bbVertexX();
extern "C" void bbVertexY();
extern "C" void bbVertexZ();
extern "C" void bbVertexNX();
extern "C" void bbVertexNY();
extern "C" void bbVertexNZ();
extern "C" void bbVertexRed();
extern "C" void bbVertexGreen();
extern "C" void bbVertexBlue();
extern "C" void bbVertexAlpha();
extern "C" void bbVertexU();
extern "C" void bbVertexV();
extern "C" void bbVertexW();
extern "C" void bbTriangleVertex();
extern "C" void bbCreateCamera();
extern "C" void bbCameraZoom();
extern "C" void bbCameraRange();
extern "C" void bbGetCameraRangeNear();
extern "C" void bbGetCameraRangeFar();
extern "C" void bbCameraClsColor();
extern "C" void bbCameraClsMode();
extern "C" void bbCameraProjMode();
extern "C" void bbCameraViewport();
extern "C" void bbCameraFogColor();
extern "C" void bbCameraFogRange();
extern "C" void bbGetCameraFogRangeNear();
extern "C" void bbGetCameraFogRangeFar();
extern "C" void bbCameraFogDensity();
extern "C" void bbCameraFogMode();
extern "C" void bbCameraProject();
extern "C" void bbProjectedX();
extern "C" void bbProjectedY();
extern "C" void bbProjectedZ();
extern "C" void bbEntityInView();
extern "C" void bbEntityVisible();
extern "C" void bbEntityPick();
extern "C" void bbLinePick();
extern "C" void bbCameraPick();
extern "C" void bbPickedX();
extern "C" void bbPickedY();
extern "C" void bbPickedZ();
extern "C" void bbPickedNX();
extern "C" void bbPickedNY();
extern "C" void bbPickedNZ();
extern "C" void bbPickedTime();
extern "C" void bbPickedEntity();
extern "C" void bbPickedSurface();
extern "C" void bbPickedTriangle();
extern "C" void bbCreateLight();
extern "C" void bbLightColor();
extern "C" void bbLightRange();
extern "C" void bbLightConeAngles();
extern "C" void bbCreatePivot();
extern "C" void bbCreateSprite();
extern "C" void bbLoadSprite();
extern "C" void bbRotateSprite();
extern "C" void bbScaleSprite();
extern "C" void bbHandleSprite();
extern "C" void bbSpriteViewMode();
extern "C" void bbLoadMD2();
extern "C" void bbAnimateMD2();
extern "C" void bbMD2AnimTime();
extern "C" void bbMD2AnimLength();
extern "C" void bbMD2Animating();
extern "C" void bbLoadBSP();
extern "C" void bbBSPLighting();
extern "C" void bbBSPAmbientLight();
extern "C" void bbCreateMirror();
extern "C" void bbCreatePlane();
extern "C" void bbCreateTerrain();
extern "C" void bbLoadTerrain();
extern "C" void bbTerrainDetail();
extern "C" void bbTerrainShading();
extern "C" void bbTerrainX();
extern "C" void bbTerrainY();
extern "C" void bbTerrainZ();
extern "C" void bbTerrainSize();
extern "C" void bbTerrainHeight();
extern "C" void bbModifyTerrain();
extern "C" void bbCreateListener();
extern "C" void bbEmitSound();
extern "C" void bbCopyEntity();
extern "C" void bbEntityX();
extern "C" void bbEntityY();
extern "C" void bbEntityZ();
extern "C" void bbEntityPitch();
extern "C" void bbEntityYaw();
extern "C" void bbEntityRoll();
extern "C" void bbEntityScaleX();
extern "C" void bbEntityScaleY();
extern "C" void bbEntityScaleZ();
extern "C" void bbGetMatElement();
extern "C" void bbTFormPoint();
extern "C" void bbTFormVector();
extern "C" void bbTFormNormal();
extern "C" void bbTFormedX();
extern "C" void bbTFormedY();
extern "C" void bbTFormedZ();
extern "C" void bbVectorYaw();
extern "C" void bbVectorPitch();
extern "C" void bbDeltaPitch();
extern "C" void bbDeltaYaw();
extern "C" void bbResetEntity();
extern "C" void bbEntityType();
extern "C" void bbEntityPickMode();
extern "C" void bbGetParent();
extern "C" void bbGetEntityType();
extern "C" void bbEntityRadius();
extern "C" void bbEntityBox();
extern "C" void bbEntityDistance();
extern "C" void bbEntityDistanceSquared();
extern "C" void bbEntityCollided();
extern "C" void bbCountCollisions();
extern "C" void bbCollisionX();
extern "C" void bbCollisionY();
extern "C" void bbCollisionZ();
extern "C" void bbCollisionNX();
extern "C" void bbCollisionNY();
extern "C" void bbCollisionNZ();
extern "C" void bbCollisionTime();
extern "C" void bbCollisionEntity();
extern "C" void bbCollisionSurface();
extern "C" void bbCollisionTriangle();
extern "C" void bbDistance();
extern "C" void bbDistanceSquared();
extern "C" void bbMoveEntity();
extern "C" void bbTurnEntity();
extern "C" void bbTranslateEntity();
extern "C" void bbPositionEntity();
extern "C" void bbScaleEntity();
extern "C" void bbRotateEntity();
extern "C" void bbPointEntity();
extern "C" void bbAlignToVector();
extern "C" void bbSetAnimTime();
extern "C" void bbAnimate();
extern "C" void bbSetAnimKey();
extern "C" void bbAddAnimSeq();
extern "C" void bbExtractAnimSeq();
extern "C" void bbAnimSeq();
extern "C" void bbAnimTime();
extern "C" void bbAnimLength();
extern "C" void bbAnimating();
extern "C" void bbEntityParent();
extern "C" void bbCountChildren();
extern "C" void bbGetChild();
extern "C" void bbFindChild();
extern "C" void bbPaintEntity();
extern "C" void bbEntityColor();
extern "C" void bbEntityAlpha();
extern "C" void bbEntityShininess();
extern "C" void bbEntityTexture();
extern "C" void bbEntityBlend();
extern "C" void bbEntityFX();
extern "C" void bbEntityAutoFade();
extern "C" void bbEntityOrder();
extern "C" void bbHideEntity();
extern "C" void bbShowEntity();
extern "C" void bbEntityHidden();
extern "C" void bbFreeEntity();
extern "C" void bbNameEntity();
extern "C" void bbEntityName();
extern "C" void bbEntityClass();
extern "C" void bbMemoryLoad();
extern "C" void bbTotalPhys();
extern "C" void bbAvailPhys();
extern "C" void bbTotalVirtual();
extern "C" void bbAvailVirtual();
extern "C" void bbCurrPhys();
extern "C" void bbUpdateMemoryStats();
extern "C" void bbRunningUnderWine();
extern "C" void bbVerifyBank();
extern "C" void bbCreateBank();
extern "C" void bbFreeBank();
extern "C" void bbBankSize();
extern "C" void bbResizeBank();
extern "C" void bbCopyBank();
extern "C" void bbPeekByte();
extern "C" void bbPeekShort();
extern "C" void bbPeekInt();
extern "C" void bbPeekFloat();
extern "C" void bbPeekString();
extern "C" void bbPokeByte();
extern "C" void bbPokeShort();
extern "C" void bbPokeInt();
extern "C" void bbPokeFloat();
extern "C" void bbPokeString();
extern "C" void bbBankStringSize();
extern "C" void bbReadBytes();
extern "C" void bbWriteBytes();
extern "C" void bbCallDLL();
extern "C" void bbString();
extern "C" void bbLeft();
extern "C" void bbRight();
extern "C" void bbReplace();
extern "C" void bbInstr();
extern "C" void bbSubstr();
extern "C" void bbMid();
extern "C" void bbUpper();
extern "C" void bbLower();
extern "C" void bbTrim();
extern "C" void bbLSet();
extern "C" void bbRSet();
extern "C" void bbChr();
extern "C" void bbAsc();
extern "C" void bbLen();
extern "C" void bbHex();
extern "C" void bbBin();
extern "C" void bbHighPrecisionFloatString();
extern "C" void bbIsValidUTF8String();
extern "C" void bbCurrentDate();
extern "C" void bbCurrentTime();
extern "C" void _bbLoadLibs();
extern "C" void _bbStrToCStr();
extern "C" void _bbCStrToStr();
extern "C" void bbCountGfxDrivers();
extern "C" void bbGfxDriverName();
extern "C" void bbSetGfxDriver();
extern "C" void bbCountGfxModes();
extern "C" void bbGfxModeExists();
extern "C" void bbGfxModeWidth();
extern "C" void bbGfxModeHeight();
extern "C" void bbGfxModeDepth();
extern "C" void bbAvailVidMem();
extern "C" void bbTotalVidMem();
extern "C" void bbDPIScaleX();
extern "C" void bbDPIScaleY();
extern "C" void bbGfxDriver3D();
extern "C" void bbCountGfxModes3D();
extern "C" void bbGfxMode3DExists();
extern "C" void bbGfxMode3D();
extern "C" void bbWindowed3D();
extern "C" void bbGraphics();
extern "C" void bbGraphics3D();
extern "C" void bbEndGraphics();
extern "C" void bbGraphicsLost();
extern "C" void bbInFocus();
extern "C" void bbSetGamma();
extern "C" void bbUpdateGamma();
extern "C" void bbGammaRed();
extern "C" void bbGammaGreen();
extern "C" void bbGammaBlue();
extern "C" void bbFrontBuffer();
extern "C" void bbBackBuffer();
extern "C" void bbScanLine();
extern "C" void bbVWait();
extern "C" void bbFlip();
extern "C" void bbGraphicsWidth();
extern "C" void bbGraphicsHeight();
extern "C" void bbGraphicsDepth();
extern "C" void bbSetBuffer();
extern "C" void bbGraphicsBuffer();
extern "C" void bbLoadBuffer();
extern "C" void bbSaveBuffer();
extern "C" void bbBufferDirty();
extern "C" void bbLockBuffer();
extern "C" void bbUnlockBuffer();
extern "C" void bbReadPixel();
extern "C" void bbWritePixel();
extern "C" void bbReadPixelFast();
extern "C" void bbWritePixelFast();
extern "C" void bbCopyPixel();
extern "C" void bbCopyPixelFast();
extern "C" void bbOrigin();
extern "C" void bbViewport();
extern "C" void bbColor();
extern "C" void bbGetColor();
extern "C" void bbColorRed();
extern "C" void bbColorGreen();
extern "C" void bbColorBlue();
extern "C" void bbClsColor();
extern "C" void bbSetFont();
extern "C" void bbCls();
extern "C" void bbPlot();
extern "C" void bbRect();
extern "C" void bbOval();
extern "C" void bbLine();
extern "C" void bbText();
extern "C" void bbConvertToANSI();
extern "C" void bbConvertToUTF8();
extern "C" void bbCopyRect();
extern "C" void bbCopyRectStretch();
extern "C" void bbLoadFont();
extern "C" void bbGetFont();
extern "C" void bbFreeFont();
extern "C" void bbFontWidth();
extern "C" void bbFontHeight();
extern "C" void bbStringWidth();
extern "C" void bbStringHeight();
extern "C" void bbFontPath();
extern "C" void bbOpenMovie();
extern "C" void bbDrawMovie();
extern "C" void bbMovieWidth();
extern "C" void bbMovieHeight();
extern "C" void bbMoviePlaying();
extern "C" void bbCloseMovie();
extern "C" void bbLoadImage();
extern "C" void bbLoadAnimImage();
extern "C" void bbCopyImage();
extern "C" void bbCreateImage();
extern "C" void bbFreeImage();
extern "C" void bbSaveImage();
extern "C" void bbGrabImage();
extern "C" void bbImageBuffer();
extern "C" void bbDrawImage();
extern "C" void bbDrawBlock();
extern "C" void bbDrawImageStretch();
extern "C" void bbDrawBlockStretch();
extern "C" void bbTileImage();
extern "C" void bbTileBlock();
extern "C" void bbDrawImageRect();
extern "C" void bbDrawBlockRect();
extern "C" void bbMaskImage();
extern "C" void bbHandleImage();
extern "C" void bbMidHandle();
extern "C" void bbAutoMidHandle();
extern "C" void bbImageWidth();
extern "C" void bbImageHeight();
extern "C" void bbImageXHandle();
extern "C" void bbImageYHandle();
extern "C" void bbScaleImage();
extern "C" void bbResizeImage();
extern "C" void bbRotateImage();
extern "C" void bbTFormImage();
extern "C" void bbTFormFilter();
extern "C" void bbImagesOverlap();
extern "C" void bbImagesCollide();
extern "C" void bbRectsOverlap();
extern "C" void bbImageRectOverlap();
extern "C" void bbImageRectCollide();
extern "C" void bbWrite();
extern "C" void bbLocate();
extern "C" void bbShowPointer();
extern "C" void bbHidePointer();
extern "C" void bbDesktopWidth();
extern "C" void bbDesktopHeight();
extern "C" void bbEof();
extern "C" void bbReadAvail();
extern "C" void bbReadByte();
extern "C" void bbReadShort();
extern "C" void bbReadInt();
extern "C" void bbReadFloat();
extern "C" void bbReadString();
extern "C" void bbReadLine();
extern "C" void bbWriteByte();
extern "C" void bbWriteShort();
extern "C" void bbWriteInt();
extern "C" void bbWriteFloat();
extern "C" void bbWriteString();
extern "C" void bbWriteLine();
extern "C" void bbCopyStream();
extern "C" long bbw_0(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbEnd)()); }
extern "C" long bbw_1(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbStop)()); }
extern "C" long bbw_2(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbRuntimeError)((BBStr*)(long)(a0))); }
extern "C" long bbw_3(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbMemoryAccessViolation)()); }
extern "C" long bbw_4(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbInitErrorMsgs)((int)(a0),(int)(a1))); }
extern "C" long bbw_5(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,BBStr*))(void(*)())bbSetErrorMsg)((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_6(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(void))(void(*)())bbGetException)()); }
extern "C" long bbw_7(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbClearException)()); }
extern "C" long bbw_8(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbExecFile)((BBStr*)(long)(a0))); }
extern "C" long bbw_9(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbDelay)((int)(a0))); }
extern "C" long bbw_10(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbMilliSecs)()); }
extern "C" long bbw_11(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(void))(void(*)())bbCommandLine)()); }
extern "C" long bbw_12(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbSystemProperty)((BBStr*)(long)(a0))); }
extern "C" long bbw_13(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbGetEnv)((BBStr*)(long)(a0))); }
extern "C" long bbw_14(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,BBStr*))(void(*)())bbSetEnv)((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_15(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbDisableClose)()); }
extern "C" long bbw_16(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(void))(void(*)())bbGetUserLanguage)()); }
extern "C" long bbw_17(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(void))(void(*)())bbGetLocaleInfo)()); }
extern "C" long bbw_18(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateTimer)((int)(a0))); }
extern "C" long bbw_19(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbWaitTimer)((int)(a0))); }
extern "C" long bbw_20(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFreeTimer)((int)(a0))); }
extern "C" long bbw_21(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(void))(void(*)())bbGetClipboardContents)()); }
extern "C" long bbw_22(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbSetClipboardContents)((BBStr*)(long)(a0))); }
extern "C" long bbw_23(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,BBStr*))(void(*)())bbMessageBox)((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_24(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbDebugLog)((BBStr*)(long)(a0))); }
extern "C" long bbw_25(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbDebugStmt)()); }
extern "C" long bbw_26(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbDebugEnter)()); }
extern "C" long bbw_27(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbDebugLeave)()); }
extern "C" long bbw_28(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbDottedIP)((int)(a0))); }
extern "C" long bbw_29(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbCountHostIPs)((BBStr*)(long)(a0))); }
extern "C" long bbw_30(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbHostIP)((int)(a0))); }
extern "C" long bbw_31(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateUDPStream)((int)(a0))); }
extern "C" long bbw_32(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCloseUDPStream)((int)(a0))); }
extern "C" long bbw_33(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbSendUDPMsg)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_34(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbRecvUDPMsg)((int)(a0))); }
extern "C" long bbw_35(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUDPStreamIP)((int)(a0))); }
extern "C" long bbw_36(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUDPStreamPort)((int)(a0))); }
extern "C" long bbw_37(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUDPMsgIP)((int)(a0))); }
extern "C" long bbw_38(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUDPMsgPort)((int)(a0))); }
extern "C" long bbw_39(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUDPTimeouts)((int)(a0))); }
extern "C" long bbw_40(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int,int))(void(*)())bbOpenTCPStream)((BBStr*)(long)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_41(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCloseTCPStream)((int)(a0))); }
extern "C" long bbw_42(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateTCPServer)((int)(a0))); }
extern "C" long bbw_43(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCloseTCPServer)((int)(a0))); }
extern "C" long bbw_44(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbAcceptTCPStream)((int)(a0))); }
extern "C" long bbw_45(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbTCPStreamIP)((int)(a0))); }
extern "C" long bbw_46(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbTCPStreamPort)((int)(a0))); }
extern "C" long bbw_47(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbTCPTimeouts)((int)(a0),(int)(a1))); }
extern "C" long bbw_48(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbGetDomainTXT)((BBStr*)(long)(a0))); }
extern "C" long bbw_49(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*,BBStr*))(void(*)())bbParseDomainTXT)((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_50(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,BBStr*))(void(*)())bbDownloadFile)((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_51(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbDottedIP)((int)(a0))); }
extern "C" long bbw_52(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbCountHostIPs)((BBStr*)(long)(a0))); }
extern "C" long bbw_53(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbHostIP)((int)(a0))); }
extern "C" long bbw_54(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateUDPStream)((int)(a0))); }
extern "C" long bbw_55(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCloseUDPStream)((int)(a0))); }
extern "C" long bbw_56(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbSendUDPMsg)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_57(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbRecvUDPMsg)((int)(a0))); }
extern "C" long bbw_58(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUDPStreamIP)((int)(a0))); }
extern "C" long bbw_59(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUDPStreamPort)((int)(a0))); }
extern "C" long bbw_60(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUDPMsgIP)((int)(a0))); }
extern "C" long bbw_61(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUDPMsgPort)((int)(a0))); }
extern "C" long bbw_62(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUDPTimeouts)((int)(a0))); }
extern "C" long bbw_63(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int,int))(void(*)())bbOpenTCPStream)((BBStr*)(long)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_64(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCloseTCPStream)((int)(a0))); }
extern "C" long bbw_65(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateTCPServer)((int)(a0))); }
extern "C" long bbw_66(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCloseTCPServer)((int)(a0))); }
extern "C" long bbw_67(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbAcceptTCPStream)((int)(a0))); }
extern "C" long bbw_68(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbTCPStreamIP)((int)(a0))); }
extern "C" long bbw_69(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbTCPStreamPort)((int)(a0))); }
extern "C" long bbw_70(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbTCPTimeouts)((int)(a0),(int)(a1))); }
extern "C" long bbw_71(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbGetDomainTXT)((BBStr*)(long)(a0))); }
extern "C" long bbw_72(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*,BBStr*))(void(*)())bbParseDomainTXT)((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_73(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,BBStr*))(void(*)())bbDownloadFile)((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_74(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbSin)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_75(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbCos)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_76(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbTan)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_77(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbASin)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_78(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbACos)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_79(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbATan)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_80(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float,float))(void(*)())bbATan2)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_81(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbSqr)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_82(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbFloor)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_83(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbCeil)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_84(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbExp)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_85(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbLog)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_86(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float))(void(*)())bbLog10)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_87(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float,float))(void(*)())bbMin)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_88(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float,float))(void(*)())bbMax)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_89(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float,float,float))(void(*)())bbClamp)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_90(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(float))(void(*)())bbIsNaN)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); }
extern "C" long bbw_91(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float,float))(void(*)())bbRnd)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_92(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbRand)((int)(a0),(int)(a1))); }
extern "C" long bbw_93(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbSeedRnd)((int)(a0))); }
extern "C" long bbw_94(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbSeedRnd)((int)(a0))); }
extern "C" long bbw_95(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbRndSeed)()); }
extern "C" long bbw_96(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbRndSeed)()); }
extern "C" long bbw_97(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbKeyDown)((int)(a0))); }
extern "C" long bbw_98(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbKeyHit)((int)(a0))); }
extern "C" long bbw_99(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbGetKey)()); }
extern "C" long bbw_100(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbWaitKey)()); }
extern "C" long bbw_101(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbTextInput)((BBStr*)(long)(a0))); }
extern "C" long bbw_102(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbFlushKeys)()); }
extern "C" long bbw_103(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbMouseDown)((int)(a0))); }
extern "C" long bbw_104(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbMouseHit)((int)(a0))); }
extern "C" long bbw_105(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbGetMouse)()); }
extern "C" long bbw_106(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbWaitMouse)()); }
extern "C" long bbw_107(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbWaitMouse)()); }
extern "C" long bbw_108(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbMouseX)()); }
extern "C" long bbw_109(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbMouseY)()); }
extern "C" long bbw_110(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbMouseZ)()); }
extern "C" long bbw_111(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbMouseXSpeed)()); }
extern "C" long bbw_112(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbMouseYSpeed)()); }
extern "C" long bbw_113(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbMouseZSpeed)()); }
extern "C" long bbw_114(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbFlushMouse)()); }
extern "C" long bbw_115(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbMoveMouse)((int)(a0),(int)(a1))); }
extern "C" long bbw_116(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbJoyType)((int)(a0))); }
extern "C" long bbw_117(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbJoyDown)((int)(a0),(int)(a1))); }
extern "C" long bbw_118(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbJoyHit)((int)(a0),(int)(a1))); }
extern "C" long bbw_119(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbGetJoy)((int)(a0))); }
extern "C" long bbw_120(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbWaitJoy)((int)(a0))); }
extern "C" long bbw_121(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbJoyCount)()); }
extern "C" long bbw_122(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbJoyConnected)((int)(a0))); }
extern "C" long bbw_123(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbWaitJoy)((int)(a0))); }
extern "C" long bbw_124(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbJoyX)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_125(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbJoyY)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_126(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbJoyZ)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_127(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbJoyU)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_128(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbJoyV)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_129(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbJoyPitch)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_130(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbJoyYaw)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_131(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbJoyRoll)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_132(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbJoyHat)((int)(a0))); }
extern "C" long bbw_133(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbJoyXDir)((int)(a0))); }
extern "C" long bbw_134(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbJoyYDir)((int)(a0))); }
extern "C" long bbw_135(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbJoyZDir)((int)(a0))); }
extern "C" long bbw_136(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbJoyLeftTrigger)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_137(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbJoyRightTrigger)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_138(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbJoyUDir)((int)(a0))); }
extern "C" long bbw_139(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbJoyVDir)((int)(a0))); }
extern "C" long bbw_140(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbJoyVibrate)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_141(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbStopJoyVibrate)((int)(a0))); }
extern "C" long bbw_142(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbFlushJoy)()); }
extern "C" long bbw_143(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbEnableDirectInput)((int)(a0))); }
extern "C" long bbw_144(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbDirectInputEnabled)()); }
extern "C" long bbw_145(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrLoad)()); }
extern "C" long bbw_146(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrRelease)()); }
extern "C" long bbw_147(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrStore)()); }
extern "C" long bbw_148(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrCompare)()); }
extern "C" long bbw_149(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrConcat)()); }
extern "C" long bbw_150(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrToInt)()); }
extern "C" long bbw_151(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrFromInt)()); }
extern "C" long bbw_152(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrToFloat)()); }
extern "C" long bbw_153(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrFromFloat)()); }
extern "C" long bbw_154(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrConst)()); }
extern "C" long bbw_155(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbDimArray)()); }
extern "C" long bbw_156(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbUndimArray)()); }
extern "C" long bbw_157(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbArrayBoundsEx)()); }
extern "C" long bbw_158(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbVecAlloc)()); }
extern "C" long bbw_159(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbVecFree)()); }
extern "C" long bbw_160(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbVecBoundsEx)()); }
extern "C" long bbw_161(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjNew)()); }
extern "C" long bbw_162(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjDelete)()); }
extern "C" long bbw_163(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjDeleteEach)()); }
extern "C" long bbw_164(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjRelease)()); }
extern "C" long bbw_165(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjStore)()); }
extern "C" long bbw_166(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjLoad)()); }
extern "C" long bbw_167(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbFieldPtrAdd)()); }
extern "C" long bbw_168(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjCompare)()); }
extern "C" long bbw_169(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjNext)()); }
extern "C" long bbw_170(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjPrev)()); }
extern "C" long bbw_171(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjFirst)()); }
extern "C" long bbw_172(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjLast)()); }
extern "C" long bbw_173(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjInsBefore)()); }
extern "C" long bbw_174(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjInsAfter)()); }
extern "C" long bbw_175(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjEachFirst)()); }
extern "C" long bbw_176(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjEachNext)()); }
extern "C" long bbw_177(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjEachFirst2)()); }
extern "C" long bbw_178(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjEachNext2)()); }
extern "C" long bbw_179(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjToStr)()); }
extern "C" long bbw_180(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjToHandle)()); }
extern "C" long bbw_181(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbObjFromHandle)()); }
extern "C" long bbw_182(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbNullObjEx)()); }
extern "C" long bbw_183(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbRestore)()); }
extern "C" long bbw_184(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbReadInt)()); }
extern "C" long bbw_185(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbReadFloat)()); }
extern "C" long bbw_186(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbReadStr)()); }
extern "C" long bbw_187(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbFMod)()); }
extern "C" long bbw_188(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbFPow)()); }
extern "C" long bbw_189(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbRuntimeStats)()); }
extern "C" long bbw_190(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbVerifySound)((int)(a0))); }
extern "C" long bbw_191(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbLoadSound)((BBStr*)(long)(a0))); }
extern "C" long bbw_192(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFreeSound)((int)(a0))); }
extern "C" long bbw_193(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbLoopSound)((int)(a0))); }
extern "C" long bbw_194(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbSoundPitch)((int)(a0),(int)(a1))); }
extern "C" long bbw_195(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbSoundVolume)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_196(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbSoundPan)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_197(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbPlaySound)((int)(a0))); }
extern "C" long bbw_198(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int))(void(*)())bbPlayMusic)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_199(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbPlayCDTrack)((int)(a0),(int)(a1))); }
extern "C" long bbw_200(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbStopChannel)((int)(a0))); }
extern "C" long bbw_201(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbPauseChannel)((int)(a0))); }
extern "C" long bbw_202(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbResumeChannel)((int)(a0))); }
extern "C" long bbw_203(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbChannelPitch)((int)(a0),(int)(a1))); }
extern "C" long bbw_204(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbChannelVolume)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_205(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbChannelPan)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_206(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbChannelPlaying)((int)(a0))); }
extern "C" long bbw_207(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbLoad3DSound)((BBStr*)(long)(a0))); }
extern "C" long bbw_208(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbOpenFile)((BBStr*)(long)(a0))); }
extern "C" long bbw_209(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbReadFile)((BBStr*)(long)(a0))); }
extern "C" long bbw_210(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbWriteFile)((BBStr*)(long)(a0))); }
extern "C" long bbw_211(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCloseFile)((int)(a0))); }
extern "C" long bbw_212(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFilePos)((int)(a0))); }
extern "C" long bbw_213(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbSeekFile)((int)(a0),(int)(a1))); }
extern "C" long bbw_214(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbReadDir)((BBStr*)(long)(a0))); }
extern "C" long bbw_215(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCloseDir)((int)(a0))); }
extern "C" long bbw_216(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbNextFile)((int)(a0))); }
extern "C" long bbw_217(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(void))(void(*)())bbCurrentDir)()); }
extern "C" long bbw_218(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbChangeDir)((BBStr*)(long)(a0))); }
extern "C" long bbw_219(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbCreateDir)((BBStr*)(long)(a0))); }
extern "C" long bbw_220(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbDeleteDir)((BBStr*)(long)(a0))); }
extern "C" long bbw_221(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbDeleteFolder)((BBStr*)(long)(a0))); }
extern "C" long bbw_222(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbFileSize)((BBStr*)(long)(a0))); }
extern "C" long bbw_223(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbFileType)((BBStr*)(long)(a0))); }
extern "C" long bbw_224(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbFileExtension)((BBStr*)(long)(a0))); }
extern "C" long bbw_225(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,BBStr*))(void(*)())bbCopyFile)((BBStr*)(long)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_226(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbDeleteFile)((BBStr*)(long)(a0))); }
extern "C" long bbw_227(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbCreateFile)((BBStr*)(long)(a0))); }
extern "C" long bbw_228(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbAbsolutePath)((BBStr*)(long)(a0))); }
extern "C" long bbw_229(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,float,float,float,float,float,float,float,float,float))(void(*)())bbLoaderMatrix)((BBStr*)(long)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a7) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a8) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a9) ))); }
extern "C" long bbw_230(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbHWMultiTex)((int)(a0))); }
extern "C" long bbw_231(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbHWTexUnits)()); }
extern "C" long bbw_232(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbGfxDriverCaps3D)()); }
extern "C" long bbw_233(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbWBuffer)((int)(a0))); }
extern "C" long bbw_234(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbDither)((int)(a0))); }
extern "C" long bbw_235(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbAntiAlias)((int)(a0))); }
extern "C" long bbw_236(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbWireFrame)((int)(a0))); }
extern "C" long bbw_237(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(float,float,float))(void(*)())bbAmbientLight)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_238(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbClearCollisions)()); }
extern "C" long bbw_239(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbCollisions)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_240(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(float))(void(*)())bbUpdateWorld)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); }
extern "C" long bbw_241(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbCaptureWorld)()); }
extern "C" long bbw_242(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(float))(void(*)())bbRenderWorld)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); }
extern "C" long bbw_243(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbClearWorld)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_244(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbActiveTextures)()); }
extern "C" long bbw_245(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbTrisRendered)()); }
extern "C" long bbw_246(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbStats3D)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_247(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbCreateTexture)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_248(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int))(void(*)())bbLoadTexture)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_249(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int,int,int,int,int))(void(*)())bbLoadAnimTexture)((BBStr*)(long)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_250(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFreeTexture)((int)(a0))); }
extern "C" long bbw_251(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbTextureBlend)((int)(a0),(int)(a1))); }
extern "C" long bbw_252(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbTextureCoords)((int)(a0),(int)(a1))); }
extern "C" long bbw_253(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,float))(void(*)())bbTextureBumpEnvMat)((int)(a0),(int)(a1),(int)(a2),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_254(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbTextureBumpEnvScale)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_255(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbTextureBumpEnvOffset)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_256(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbScaleTexture)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_257(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbRotateTexture)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_258(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbPositionTexture)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_259(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(float))(void(*)())bbTextureLodBias)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); }
extern "C" long bbw_260(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbTextureAnisotropic)((int)(a0))); }
extern "C" long bbw_261(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbTextureWidth)((int)(a0))); }
extern "C" long bbw_262(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbTextureHeight)((int)(a0))); }
extern "C" long bbw_263(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbTextureName)((int)(a0))); }
extern "C" long bbw_264(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbSetCubeFace)((int)(a0),(int)(a1))); }
extern "C" long bbw_265(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbSetCubeMode)((int)(a0),(int)(a1))); }
extern "C" long bbw_266(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbTextureBuffer)((int)(a0),(int)(a1))); }
extern "C" long bbw_267(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbClearTextureFilters)()); }
extern "C" long bbw_268(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int))(void(*)())bbTextureFilter)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_269(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(float,float,float))(void(*)())bbCreateBrush)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_270(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int,float,float))(void(*)())bbLoadBrush)((BBStr*)(long)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_271(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFreeBrush)((int)(a0))); }
extern "C" long bbw_272(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbBrushColor)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_273(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbBrushAlpha)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_274(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbBrushShininess)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_275(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbBrushTexture)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_276(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbGetBrushTexture)((int)(a0),(int)(a1))); }
extern "C" long bbw_277(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbBrushBlend)((int)(a0),(int)(a1))); }
extern "C" long bbw_278(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbBrushFX)((int)(a0),(int)(a1))); }
extern "C" long bbw_279(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int))(void(*)())bbLoadMesh)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_280(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int))(void(*)())bbLoadAnimMesh)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_281(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,BBStr*))(void(*)())bbLoadAnimSeq)((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_282(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateMesh)((int)(a0))); }
extern "C" long bbw_283(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateCube)((int)(a0))); }
extern "C" long bbw_284(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCreateSphere)((int)(a0),(int)(a1))); }
extern "C" long bbw_285(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbCreateCylinder)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_286(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbCreateCone)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_287(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCopyMesh)((int)(a0),(int)(a1))); }
extern "C" long bbw_288(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbScaleMesh)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_289(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbRotateMesh)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_290(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbPositionMesh)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_291(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,float,float,float,int))(void(*)())bbFitMesh)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ),(int)(a7))); }
extern "C" long bbw_292(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFlipMesh)((int)(a0))); }
extern "C" long bbw_293(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbPaintMesh)((int)(a0),(int)(a1))); }
extern "C" long bbw_294(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbAddMesh)((int)(a0),(int)(a1))); }
extern "C" long bbw_295(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUpdateNormals)((int)(a0))); }
extern "C" long bbw_296(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,float,float,float,float))(void(*)())bbLightMesh)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a7) ))); }
extern "C" long bbw_297(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbMeshWidth)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_298(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbMeshHeight)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_299(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbMeshDepth)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_300(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbMeshesIntersect)((int)(a0),(int)(a1))); }
extern "C" long bbw_301(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCountSurfaces)((int)(a0))); }
extern "C" long bbw_302(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbGetSurface)((int)(a0),(int)(a1))); }
extern "C" long bbw_303(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,float,float,float))(void(*)())bbMeshCullBox)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ))); }
extern "C" long bbw_304(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCreateSurface)((int)(a0),(int)(a1))); }
extern "C" long bbw_305(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbGetSurfaceBrush)((int)(a0))); }
extern "C" long bbw_306(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbGetEntityBrush)((int)(a0))); }
extern "C" long bbw_307(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbFindSurface)((int)(a0),(int)(a1))); }
extern "C" long bbw_308(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbClearSurface)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_309(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbPaintSurface)((int)(a0),(int)(a1))); }
extern "C" long bbw_310(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,float,float,float))(void(*)())bbAddVertex)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ))); }
extern "C" long bbw_311(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbAddTriangle)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_312(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,float,float,float))(void(*)())bbVertexCoords)((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ))); }
extern "C" long bbw_313(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,float,float,float))(void(*)())bbVertexNormal)((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ))); }
extern "C" long bbw_314(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,float,float,float,float))(void(*)())bbVertexColor)((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); }
extern "C" long bbw_315(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,float,float,float,int))(void(*)())bbVertexTexCoords)((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),(int)(a5))); }
extern "C" long bbw_316(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCountVertices)((int)(a0))); }
extern "C" long bbw_317(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCountTriangles)((int)(a0))); }
extern "C" long bbw_318(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbVertexX)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_319(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbVertexY)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_320(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbVertexZ)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_321(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbVertexNX)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_322(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbVertexNY)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_323(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbVertexNZ)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_324(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbVertexRed)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_325(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbVertexGreen)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_326(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbVertexBlue)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_327(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbVertexAlpha)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_328(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int,int))(void(*)())bbVertexU)((int)(a0),(int)(a1),(int)(a2))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_329(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int,int))(void(*)())bbVertexV)((int)(a0),(int)(a1),(int)(a2))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_330(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int,int))(void(*)())bbVertexW)((int)(a0),(int)(a1),(int)(a2))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_331(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbTriangleVertex)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_332(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateCamera)((int)(a0))); }
extern "C" long bbw_333(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbCameraZoom)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_334(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbCameraRange)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_335(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbGetCameraRangeNear)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_336(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbGetCameraRangeFar)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_337(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbCameraClsColor)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_338(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbCameraClsMode)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_339(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCameraProjMode)((int)(a0),(int)(a1))); }
extern "C" long bbw_340(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int))(void(*)())bbCameraViewport)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_341(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbCameraFogColor)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_342(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbCameraFogRange)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_343(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbGetCameraFogRangeNear)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_344(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbGetCameraFogRangeFar)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_345(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbCameraFogDensity)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_346(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCameraFogMode)((int)(a0),(int)(a1))); }
extern "C" long bbw_347(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbCameraProject)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_348(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbProjectedX)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_349(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbProjectedY)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_350(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbProjectedZ)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_351(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbEntityInView)((int)(a0),(int)(a1))); }
extern "C" long bbw_352(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbEntityVisible)((int)(a0),(int)(a1))); }
extern "C" long bbw_353(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbEntityPick)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_354(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(float,float,float,float,float,float,float))(void(*)())bbLinePick)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ))); }
extern "C" long bbw_355(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbCameraPick)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_356(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbPickedX)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_357(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbPickedY)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_358(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbPickedZ)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_359(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbPickedNX)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_360(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbPickedNY)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_361(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbPickedNZ)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_362(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbPickedTime)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_363(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbPickedEntity)()); }
extern "C" long bbw_364(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbPickedSurface)()); }
extern "C" long bbw_365(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbPickedTriangle)()); }
extern "C" long bbw_366(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCreateLight)((int)(a0),(int)(a1))); }
extern "C" long bbw_367(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbLightColor)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_368(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbLightRange)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_369(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbLightConeAngles)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_370(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreatePivot)((int)(a0))); }
extern "C" long bbw_371(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateSprite)((int)(a0))); }
extern "C" long bbw_372(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int,int))(void(*)())bbLoadSprite)((BBStr*)(long)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_373(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbRotateSprite)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_374(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbScaleSprite)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_375(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbHandleSprite)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_376(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbSpriteViewMode)((int)(a0),(int)(a1))); }
extern "C" long bbw_377(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int))(void(*)())bbLoadMD2)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_378(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,float,int,int,float))(void(*)())bbAnimateMD2)((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),(int)(a3),(int)(a4),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); }
extern "C" long bbw_379(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbMD2AnimTime)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_380(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbMD2AnimLength)((int)(a0))); }
extern "C" long bbw_381(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbMD2Animating)((int)(a0))); }
extern "C" long bbw_382(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,float,int))(void(*)())bbLoadBSP)((BBStr*)(long)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),(int)(a2))); }
extern "C" long bbw_383(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbBSPLighting)((int)(a0),(int)(a1))); }
extern "C" long bbw_384(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbBSPAmbientLight)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_385(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateMirror)((int)(a0))); }
extern "C" long bbw_386(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCreatePlane)((int)(a0),(int)(a1))); }
extern "C" long bbw_387(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCreateTerrain)((int)(a0),(int)(a1))); }
extern "C" long bbw_388(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int))(void(*)())bbLoadTerrain)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_389(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbTerrainDetail)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_390(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbTerrainShading)((int)(a0),(int)(a1))); }
extern "C" long bbw_391(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,float,float,float))(void(*)())bbTerrainX)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_392(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,float,float,float))(void(*)())bbTerrainY)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_393(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,float,float,float))(void(*)())bbTerrainZ)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_394(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbTerrainSize)((int)(a0))); }
extern "C" long bbw_395(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int,int))(void(*)())bbTerrainHeight)((int)(a0),(int)(a1),(int)(a2))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_396(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,float,int))(void(*)())bbModifyTerrain)((int)(a0),(int)(a1),(int)(a2),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_397(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbCreateListener)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_398(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbEmitSound)((int)(a0),(int)(a1))); }
extern "C" long bbw_399(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCopyEntity)((int)(a0),(int)(a1))); }
extern "C" long bbw_400(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityX)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_401(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityY)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_402(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityZ)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_403(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityPitch)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_404(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityYaw)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_405(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityRoll)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_406(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityScaleX)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_407(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityScaleY)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_408(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityScaleZ)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_409(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int,int))(void(*)())bbGetMatElement)((int)(a0),(int)(a1),(int)(a2))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_410(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(float,float,float,int,int))(void(*)())bbTFormPoint)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),(int)(a3),(int)(a4))); }
extern "C" long bbw_411(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(float,float,float,int,int))(void(*)())bbTFormVector)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),(int)(a3),(int)(a4))); }
extern "C" long bbw_412(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(float,float,float,int,int))(void(*)())bbTFormNormal)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),(int)(a3),(int)(a4))); }
extern "C" long bbw_413(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbTFormedX)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_414(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbTFormedY)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_415(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbTFormedZ)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_416(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float,float,float))(void(*)())bbVectorYaw)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_417(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float,float,float))(void(*)())bbVectorPitch)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_418(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbDeltaPitch)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_419(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbDeltaYaw)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_420(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbResetEntity)((int)(a0))); }
extern "C" long bbw_421(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbEntityType)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_422(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbEntityPickMode)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_423(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbGetParent)((int)(a0))); }
extern "C" long bbw_424(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbGetEntityType)((int)(a0))); }
extern "C" long bbw_425(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbEntityRadius)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_426(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,float,float,float))(void(*)())bbEntityBox)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a6) ))); }
extern "C" long bbw_427(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityDistance)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_428(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbEntityDistanceSquared)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_429(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbEntityCollided)((int)(a0),(int)(a1))); }
extern "C" long bbw_430(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCountCollisions)((int)(a0))); }
extern "C" long bbw_431(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbCollisionX)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_432(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbCollisionY)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_433(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbCollisionZ)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_434(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbCollisionNX)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_435(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbCollisionNY)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_436(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbCollisionNZ)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_437(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbCollisionTime)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_438(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCollisionEntity)((int)(a0),(int)(a1))); }
extern "C" long bbw_439(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCollisionSurface)((int)(a0),(int)(a1))); }
extern "C" long bbw_440(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbCollisionTriangle)((int)(a0),(int)(a1))); }
extern "C" long bbw_441(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float,float,float,float,float,float))(void(*)())bbDistance)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_442(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(float,float,float,float,float,float))(void(*)())bbDistanceSquared)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_443(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbMoveEntity)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_444(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,int))(void(*)())bbTurnEntity)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_445(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,int))(void(*)())bbTranslateEntity)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_446(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,int))(void(*)())bbPositionEntity)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_447(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,int))(void(*)())bbScaleEntity)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_448(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,int))(void(*)())bbRotateEntity)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4))); }
extern "C" long bbw_449(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,float))(void(*)())bbPointEntity)((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_450(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,int,float))(void(*)())bbAlignToVector)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),(int)(a4),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); }
extern "C" long bbw_451(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,int))(void(*)())bbSetAnimTime)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),(int)(a2))); }
extern "C" long bbw_452(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,float,int,float))(void(*)())bbAnimate)((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),(int)(a3),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ))); }
extern "C" long bbw_453(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int))(void(*)())bbSetAnimKey)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_454(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbAddAnimSeq)((int)(a0),(int)(a1))); }
extern "C" long bbw_455(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbExtractAnimSeq)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_456(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbAnimSeq)((int)(a0))); }
extern "C" long bbw_457(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbAnimTime)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_458(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbAnimLength)((int)(a0))); }
extern "C" long bbw_459(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbAnimating)((int)(a0))); }
extern "C" long bbw_460(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbEntityParent)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_461(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCountChildren)((int)(a0))); }
extern "C" long bbw_462(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbGetChild)((int)(a0),(int)(a1))); }
extern "C" long bbw_463(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,BBStr*))(void(*)())bbFindChild)((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_464(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbPaintEntity)((int)(a0),(int)(a1))); }
extern "C" long bbw_465(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float))(void(*)())bbEntityColor)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ))); }
extern "C" long bbw_466(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbEntityAlpha)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_467(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbEntityShininess)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_468(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbEntityTexture)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_469(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbEntityBlend)((int)(a0),(int)(a1))); }
extern "C" long bbw_470(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbEntityFX)((int)(a0),(int)(a1))); }
extern "C" long bbw_471(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbEntityAutoFade)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_472(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbEntityOrder)((int)(a0),(int)(a1))); }
extern "C" long bbw_473(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbHideEntity)((int)(a0))); }
extern "C" long bbw_474(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbShowEntity)((int)(a0))); }
extern "C" long bbw_475(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbEntityHidden)((int)(a0))); }
extern "C" long bbw_476(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFreeEntity)((int)(a0))); }
extern "C" long bbw_477(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,BBStr*))(void(*)())bbNameEntity)((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_478(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbEntityName)((int)(a0))); }
extern "C" long bbw_479(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbEntityClass)((int)(a0))); }
extern "C" long bbw_480(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbMemoryLoad)()); }
extern "C" long bbw_481(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbTotalPhys)()); }
extern "C" long bbw_482(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbAvailPhys)()); }
extern "C" long bbw_483(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbTotalVirtual)()); }
extern "C" long bbw_484(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbAvailVirtual)()); }
extern "C" long bbw_485(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbCurrPhys)()); }
extern "C" long bbw_486(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbUpdateMemoryStats)()); }
extern "C" long bbw_487(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbRunningUnderWine)()); }
extern "C" long bbw_488(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbVerifyBank)((int)(a0))); }
extern "C" long bbw_489(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCreateBank)((int)(a0))); }
extern "C" long bbw_490(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFreeBank)((int)(a0))); }
extern "C" long bbw_491(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbBankSize)((int)(a0))); }
extern "C" long bbw_492(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbResizeBank)((int)(a0),(int)(a1))); }
extern "C" long bbw_493(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int))(void(*)())bbCopyBank)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_494(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbPeekByte)((int)(a0),(int)(a1))); }
extern "C" long bbw_495(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbPeekShort)((int)(a0),(int)(a1))); }
extern "C" long bbw_496(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbPeekInt)((int)(a0),(int)(a1))); }
extern "C" long bbw_497(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int,int))(void(*)())bbPeekFloat)((int)(a0),(int)(a1))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_498(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int,int))(void(*)())bbPeekString)((int)(a0),(int)(a1))); }
extern "C" long bbw_499(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbPokeByte)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_500(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbPokeShort)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_501(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbPokeInt)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_502(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,float))(void(*)())bbPokeFloat)((int)(a0),(int)(a1),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_503(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,BBStr*))(void(*)())bbPokeString)((int)(a0),(int)(a1),(BBStr*)(long)(a2))); }
extern "C" long bbw_504(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbBankStringSize)((BBStr*)(long)(a0))); }
extern "C" long bbw_505(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbReadBytes)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_506(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbWriteBytes)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_507(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,BBStr*,int,int))(void(*)())bbCallDLL)((BBStr*)(long)(a0),(BBStr*)(long)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_508(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*,int))(void(*)())bbString)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_509(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*,int))(void(*)())bbLeft)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_510(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*,int))(void(*)())bbRight)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_511(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*,BBStr*,BBStr*))(void(*)())bbReplace)((BBStr*)(long)(a0),(BBStr*)(long)(a1),(BBStr*)(long)(a2))); }
extern "C" long bbw_512(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,BBStr*,int))(void(*)())bbInstr)((BBStr*)(long)(a0),(BBStr*)(long)(a1),(int)(a2))); }
extern "C" long bbw_513(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*,int,int))(void(*)())bbSubstr)((BBStr*)(long)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_514(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*,int,int))(void(*)())bbMid)((BBStr*)(long)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_515(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbUpper)((BBStr*)(long)(a0))); }
extern "C" long bbw_516(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbLower)((BBStr*)(long)(a0))); }
extern "C" long bbw_517(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbTrim)((BBStr*)(long)(a0))); }
extern "C" long bbw_518(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*,int))(void(*)())bbLSet)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_519(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*,int))(void(*)())bbRSet)((BBStr*)(long)(a0),(int)(a1))); }
extern "C" long bbw_520(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbChr)((int)(a0))); }
extern "C" long bbw_521(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbAsc)((BBStr*)(long)(a0))); }
extern "C" long bbw_522(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbLen)((BBStr*)(long)(a0))); }
extern "C" long bbw_523(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbHex)((int)(a0))); }
extern "C" long bbw_524(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbBin)((int)(a0))); }
extern "C" long bbw_525(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(float))(void(*)())bbHighPrecisionFloatString)(( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a0) ))); }
extern "C" long bbw_526(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbIsValidUTF8String)((BBStr*)(long)(a0))); }
extern "C" long bbw_527(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(void))(void(*)())bbCurrentDate)()); }
extern "C" long bbw_528(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(void))(void(*)())bbCurrentTime)()); }
extern "C" long bbw_529(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbLoadLibs)()); }
extern "C" long bbw_530(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbStrToCStr)()); }
extern "C" long bbw_531(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())_bbCStrToStr)()); }
extern "C" long bbw_532(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbCountGfxDrivers)()); }
extern "C" long bbw_533(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbGfxDriverName)((int)(a0))); }
extern "C" long bbw_534(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbSetGfxDriver)((int)(a0))); }
extern "C" long bbw_535(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbCountGfxModes)()); }
extern "C" long bbw_536(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbGfxModeExists)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_537(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbGfxModeWidth)((int)(a0))); }
extern "C" long bbw_538(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbGfxModeHeight)((int)(a0))); }
extern "C" long bbw_539(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbGfxModeDepth)((int)(a0))); }
extern "C" long bbw_540(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbAvailVidMem)()); }
extern "C" long bbw_541(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbTotalVidMem)()); }
extern "C" long bbw_542(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbDPIScaleX)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_543(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(void))(void(*)())bbDPIScaleY)()); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_544(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbGfxDriver3D)((int)(a0))); }
extern "C" long bbw_545(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbCountGfxModes3D)()); }
extern "C" long bbw_546(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbGfxMode3DExists)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_547(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbGfxMode3D)((int)(a0))); }
extern "C" long bbw_548(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbWindowed3D)()); }
extern "C" long bbw_549(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbGraphics)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_550(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbGraphics3D)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_551(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbEndGraphics)()); }
extern "C" long bbw_552(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbGraphicsLost)()); }
extern "C" long bbw_553(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbInFocus)()); }
extern "C" long bbw_554(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,float,float,float))(void(*)())bbSetGamma)((int)(a0),(int)(a1),(int)(a2),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a5) ))); }
extern "C" long bbw_555(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUpdateGamma)((int)(a0))); }
extern "C" long bbw_556(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbGammaRed)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_557(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbGammaGreen)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_558(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbGammaBlue)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_559(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbFrontBuffer)()); }
extern "C" long bbw_560(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbBackBuffer)()); }
extern "C" long bbw_561(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbScanLine)()); }
extern "C" long bbw_562(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbVWait)((int)(a0))); }
extern "C" long bbw_563(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFlip)((int)(a0))); }
extern "C" long bbw_564(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbGraphicsWidth)()); }
extern "C" long bbw_565(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbGraphicsHeight)()); }
extern "C" long bbw_566(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbGraphicsDepth)()); }
extern "C" long bbw_567(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbSetBuffer)((int)(a0))); }
extern "C" long bbw_568(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbGraphicsBuffer)()); }
extern "C" long bbw_569(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,BBStr*))(void(*)())bbLoadBuffer)((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_570(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,BBStr*))(void(*)())bbSaveBuffer)((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_571(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbBufferDirty)((int)(a0))); }
extern "C" long bbw_572(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbLockBuffer)((int)(a0))); }
extern "C" long bbw_573(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbUnlockBuffer)((int)(a0))); }
extern "C" long bbw_574(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbReadPixel)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_575(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbWritePixel)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_576(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbReadPixelFast)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_577(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbWritePixelFast)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_578(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int))(void(*)())bbCopyPixel)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_579(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int))(void(*)())bbCopyPixelFast)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_580(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbOrigin)((int)(a0),(int)(a1))); }
extern "C" long bbw_581(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbViewport)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_582(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbColor)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_583(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbGetColor)((int)(a0),(int)(a1))); }
extern "C" long bbw_584(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbColorRed)()); }
extern "C" long bbw_585(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbColorGreen)()); }
extern "C" long bbw_586(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbColorBlue)()); }
extern "C" long bbw_587(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbClsColor)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_588(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbSetFont)((int)(a0))); }
extern "C" long bbw_589(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbCls)()); }
extern "C" long bbw_590(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbPlot)((int)(a0),(int)(a1))); }
extern "C" long bbw_591(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int))(void(*)())bbRect)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_592(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int))(void(*)())bbOval)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_593(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbLine)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_594(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,BBStr*,int,int))(void(*)())bbText)((int)(a0),(int)(a1),(BBStr*)(long)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_595(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbConvertToANSI)((BBStr*)(long)(a0))); }
extern "C" long bbw_596(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbConvertToUTF8)((BBStr*)(long)(a0))); }
extern "C" long bbw_597(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int,int,int))(void(*)())bbCopyRect)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_598(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int,int,int,int,int))(void(*)())bbCopyRectStretch)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7),(int)(a8),(int)(a9))); }
extern "C" long bbw_599(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int,int,int,int))(void(*)())bbLoadFont)((BBStr*)(long)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_600(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbGetFont)()); }
extern "C" long bbw_601(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFreeFont)((int)(a0))); }
extern "C" long bbw_602(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbFontWidth)()); }
extern "C" long bbw_603(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbFontHeight)()); }
extern "C" long bbw_604(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbStringWidth)((BBStr*)(long)(a0))); }
extern "C" long bbw_605(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbStringHeight)((BBStr*)(long)(a0))); }
extern "C" long bbw_606(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(BBStr*))(void(*)())bbFontPath)((BBStr*)(long)(a0))); }
extern "C" long bbw_607(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbOpenMovie)((BBStr*)(long)(a0))); }
extern "C" long bbw_608(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int))(void(*)())bbDrawMovie)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_609(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbMovieWidth)((int)(a0))); }
extern "C" long bbw_610(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbMovieHeight)((int)(a0))); }
extern "C" long bbw_611(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbMoviePlaying)((int)(a0))); }
extern "C" long bbw_612(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCloseMovie)((int)(a0))); }
extern "C" long bbw_613(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbLoadImage)((BBStr*)(long)(a0))); }
extern "C" long bbw_614(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*,int,int,int,int))(void(*)())bbLoadAnimImage)((BBStr*)(long)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))); }
extern "C" long bbw_615(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbCopyImage)((int)(a0))); }
extern "C" long bbw_616(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbCreateImage)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_617(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbFreeImage)((int)(a0))); }
extern "C" long bbw_618(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,BBStr*,int))(void(*)())bbSaveImage)((int)(a0),(BBStr*)(long)(a1),(int)(a2))); }
extern "C" long bbw_619(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbGrabImage)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_620(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbImageBuffer)((int)(a0),(int)(a1))); }
extern "C" long bbw_621(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbDrawImage)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_622(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbDrawBlock)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_623(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int))(void(*)())bbDrawImageStretch)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_624(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int))(void(*)())bbDrawBlockStretch)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_625(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbTileImage)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_626(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbTileBlock)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_627(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int,int,int))(void(*)())bbDrawImageRect)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_628(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int,int,int))(void(*)())bbDrawBlockRect)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_629(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int))(void(*)())bbMaskImage)((int)(a0),(int)(a1),(int)(a2),(int)(a3))); }
extern "C" long bbw_630(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbHandleImage)((int)(a0),(int)(a1),(int)(a2))); }
extern "C" long bbw_631(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbMidHandle)((int)(a0))); }
extern "C" long bbw_632(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbAutoMidHandle)((int)(a0))); }
extern "C" long bbw_633(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbImageWidth)((int)(a0))); }
extern "C" long bbw_634(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbImageHeight)((int)(a0))); }
extern "C" long bbw_635(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbImageXHandle)((int)(a0))); }
extern "C" long bbw_636(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbImageYHandle)((int)(a0))); }
extern "C" long bbw_637(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbScaleImage)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_638(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float))(void(*)())bbResizeImage)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ))); }
extern "C" long bbw_639(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbRotateImage)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_640(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float,float,float,float))(void(*)())bbTFormImage)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a2) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a3) ),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a4) ))); }
extern "C" long bbw_641(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbTFormFilter)((int)(a0))); }
extern "C" long bbw_642(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int))(void(*)())bbImagesOverlap)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5))); }
extern "C" long bbw_643(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int,int,int))(void(*)())bbImagesCollide)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_644(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int,int,int))(void(*)())bbRectsOverlap)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_645(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int,int))(void(*)())bbImageRectOverlap)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6))); }
extern "C" long bbw_646(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int,int,int,int,int,int))(void(*)())bbImageRectCollide)((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4),(int)(a5),(int)(a6),(int)(a7))); }
extern "C" long bbw_647(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(BBStr*))(void(*)())bbWrite)((BBStr*)(long)(a0))); }
extern "C" long bbw_648(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbLocate)((int)(a0),(int)(a1))); }
extern "C" long bbw_649(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbShowPointer)()); }
extern "C" long bbw_650(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbHidePointer)()); }
extern "C" long bbw_651(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbDesktopWidth)()); }
extern "C" long bbw_652(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(void))(void(*)())bbDesktopHeight)()); }
extern "C" long bbw_653(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbEof)((int)(a0))); }
extern "C" long bbw_654(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbReadAvail)((int)(a0))); }
extern "C" long bbw_655(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbReadByte)((int)(a0))); }
extern "C" long bbw_656(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbReadShort)((int)(a0))); }
extern "C" long bbw_657(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int))(void(*)())bbReadInt)((int)(a0))); }
extern "C" long bbw_658(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)([&](){ float _f=(((float(*)(int))(void(*)())bbReadFloat)((int)(a0))); long _b; memcpy(&_b,&_f,4); return _b; }()); }
extern "C" long bbw_659(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbReadString)((int)(a0))); }
extern "C" long bbw_660(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((BBStr*(*)(int))(void(*)())bbReadLine)((int)(a0))); }
extern "C" long bbw_661(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbWriteByte)((int)(a0),(int)(a1))); }
extern "C" long bbw_662(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbWriteShort)((int)(a0),(int)(a1))); }
extern "C" long bbw_663(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int))(void(*)())bbWriteInt)((int)(a0),(int)(a1))); }
extern "C" long bbw_664(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,float))(void(*)())bbWriteFloat)((int)(a0),( ([](long b){ float f; memcpy(&f,&b,4); return f; })(a1) ))); }
extern "C" long bbw_665(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,BBStr*))(void(*)())bbWriteString)((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_666(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,BBStr*))(void(*)())bbWriteLine)((int)(a0),(BBStr*)(long)(a1))); }
extern "C" long bbw_667(long a0,long a1,long a2,long a3,long a4,long a5,long a6,long a7,long a8,long a9,long a10,long a11){ return (long)(((int(*)(int,int,int))(void(*)())bbCopyStream)((int)(a0),(int)(a1),(int)(a2))); }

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
