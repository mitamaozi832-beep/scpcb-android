#pragma once
typedef struct { unsigned long dwPacketNumber; unsigned short wButtons; unsigned char bLeftTrigger, bRightTrigger; short sThumbLX, sThumbLY, sThumbRX, sThumbRY; } XINPUT_GAMEPAD;
typedef struct { XINPUT_GAMEPAD Gamepad; } XINPUT_STATE;
typedef struct { unsigned short wLeftMotorSpeed, wRightMotorSpeed; } XINPUT_VIBRATION;
