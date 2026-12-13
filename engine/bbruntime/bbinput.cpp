#include "std.h"
#include "bbsys.h"
#include "../gxruntime/gxutf8.h"

gxInput* gx_input;
gxDevice* gx_mouse;
gxDevice* gx_keyboard;
std::vector<gxDevice*> gx_joysticks;

static int mouse_x, mouse_y, mouse_z;
static const float JLT = -1.0f / 3.0f;
static const float JHT = 1.0f / 3.0f;

bool input_create() {
	if (gx_input = gx_runtime->openInput(0)) {
		if (gx_keyboard = gx_input->getKeyboard()) {
			if (gx_mouse = gx_input->getMouse()) {
				gx_joysticks.clear();
				for (int k = 0; k < gx_input->numJoysticks(); ++k) {
					gx_joysticks.push_back(gx_input->getJoystick(k));
				}
				mouse_x = mouse_y = mouse_z = 0;
				return true;
			}
		}
		gx_runtime->closeInput(gx_input);
		gx_input = 0;
	}
	return false;
}

bool input_destroy() {
	gx_joysticks.clear();
	gx_runtime->closeInput(gx_input);
	gx_input = 0;
	return true;
}

int bbKeyDown(int n) {
	return gx_keyboard->keyDown(n);
}

int bbKeyHit(int n) {
	return gx_keyboard->keyHit(n);
}

int bbGetKey() {
	return gx_input->toAscii(gx_keyboard->getKey());
}

BBStr* bbTextInput(BBStr* s) {
	BBStr t = *s;
	char tBuf[9];
	std::vector<int> chars = gx_input->getChars();
	for (int i = 0; i < chars.size(); i++) {
		if (chars[i] == 8) { //backspace
			if (t.size() > 0) UTF8::popBack(t);
		}
		else if (chars[i] == 127) {
			t.clear();
		}
		else if (chars[i] >= 32) {
			int codepointLen = UTF8::encodeCharacter(chars[i], tBuf);
			tBuf[codepointLen] = '\0';
			t += tBuf;
		}
	}
	*s = t;
	return s;
}

int bbWaitKey() {
	for (;;) {
		if (!gx_runtime->idle()) RTEX(0);
		if (int key = gx_keyboard->getKey()) {
			if (key = gx_input->toAscii(key)) return key;
		}
		gx_runtime->delay(20);
	}
}

void bbFlushKeys() {
	gx_input->getChars();
	gx_keyboard->flush();
}

int bbMouseDown(int n) {
	return gx_mouse->keyDown(n);
}

int bbMouseHit(int n) {
	return gx_mouse->keyHit(n);
}

int bbGetMouse() {
	return gx_mouse->getKey();
}

int bbWaitMouse() {
	for (;;) {
		if (!gx_runtime->idle()) RTEX(0);
		if (int key = gx_mouse->getKey()) return key;
		gx_runtime->delay(20);
	}
}

int bbMouseWait() {
	return bbWaitMouse();
}

int bbMouseX() {
	return gx_mouse->getAxisState(0);
}

int bbMouseY() {
	return gx_mouse->getAxisState(1);
}

int bbMouseZ() {
	return gx_mouse->getAxisState(2) / 120;
}

int bbMouseXSpeed() {
	int dx = bbMouseX() - mouse_x;
	mouse_x += dx;
	return dx;
}

int bbMouseYSpeed() {
	int dy = bbMouseY() - mouse_y;
	mouse_y += dy;
	return dy;
}

int bbMouseZSpeed() {
	int dz = bbMouseZ() - mouse_z;
	mouse_z += dz;
	return dz;
}

void bbFlushMouse() {
	gx_mouse->flush();
}

void bbMoveMouse(int x, int y) {
	gx_input->moveMouse(mouse_x = x, mouse_y = y);
}

int bbJoyType(int port) {
	return gx_input->getJoystickType(port);
}

int bbJoyConnected(int port) {
	if (!gx_input) return 0;
	return gx_input->getControllerConnected(port) ? 1 : 0;
}

int bbJoyDown(int n, int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_joysticks[port]->keyDown(n);
}

int bbJoyHit(int n, int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_joysticks[port]->keyHit(n);
}

int bbGetJoy(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_joysticks[port]->getKey();
}

int bbWaitJoy(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	for (;;) {
		if (!gx_runtime->idle()) RTEX(0);
		if (int key = gx_joysticks[port]->getKey()) return key;
		gx_runtime->delay(20);
	}
}

float bbJoyX(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_joysticks[port]->getAxisState(0);
}

float bbJoyY(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_joysticks[port]->getAxisState(1);
}

float bbJoyZ(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_joysticks[port]->getAxisState(2);
}

float bbJoyU(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_joysticks[port]->getAxisState(3);
}

float bbJoyV(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_joysticks[port]->getAxisState(4);
}

float bbJoyPitch(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_input->getJoystickType(port) == 3 ?
		gx_joysticks[port]->getAxisState(4) * 180 :
		gx_joysticks[port]->getAxisState(5) * 180;
}

float bbJoyYaw(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_input->getJoystickType(port) == 3 ?
		gx_joysticks[port]->getAxisState(3) * 180 :
		gx_joysticks[port]->getAxisState(6) * 180;
}

float bbJoyRoll(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	return gx_input->getJoystickType(port) == 3 ?
		gx_joysticks[port]->getAxisState(2) * 90 :
		gx_joysticks[port]->getAxisState(7) * 180;
}

int bbJoyHat(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return -1;
	return gx_joysticks[port]->getAxisState(8);
}

int	bbJoyXDir(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	float t = gx_joysticks[port]->getAxisState(0);
	return t < JLT ? -1 : (t > JHT ? 1 : 0);
}

int bbJoyYDir(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	float t = gx_joysticks[port]->getAxisState(1);
	return t < JLT ? -1 : (t > JHT ? 1 : 0);
}

int	bbJoyZDir(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	float t = gx_joysticks[port]->getAxisState(2);
	return t < JLT ? -1 : (t > JHT ? 1 : 0);
}

float bbJoyLeftTrigger(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	if (gx_input->getJoystickType(port) == 3) {
		return gx_joysticks[port]->getAxisState(5);
	}
	return gx_joysticks[port]->getAxisState(2); // Default to Z of Joystick for compatibility support
}

float bbJoyRightTrigger(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	if (gx_input->getJoystickType(port) == 3) {
		return gx_joysticks[port]->getAxisState(6);
	}
	return 0; // No fallback, just return early
}

int	bbJoyUDir(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	float t = gx_joysticks[port]->getAxisState(3);
	return t < JLT ? -1 : (t > JHT ? 1 : 0);
}

int	bbJoyVDir(int port) {
	if (port < 0 || port >= gx_joysticks.size()) return 0;
	float t = gx_joysticks[port]->getAxisState(4);
	return t < JLT ? -1 : (t > JHT ? 1 : 0);
}

void bbJoyVibrate(int port, float left, float right) {
	if (port < 0 || port >= gx_joysticks.size()) return;
	if (gx_input->getJoystickType(port) == 3) {
		if (XInputSetStateFunc) {
			XINPUT_VIBRATION vibration;
			vibration.wLeftMotorSpeed = static_cast<WORD>(left * 65535);
			vibration.wRightMotorSpeed = static_cast<WORD>(right * 65535);
			XInputSetStateFunc(port, &vibration);
		}
	}
}

void bbStopJoyVibrate(int port) {
	bbJoyVibrate(port, 0, 0);
}

int bbJoyCount() {
	return gx_input ? gx_input->numJoysticks() : 0;
}

void bbFlushJoy() {
	for (int k = 0; k < gx_joysticks.size(); ++k) gx_joysticks[k]->flush();
}

void  bbEnableDirectInput(int enable) {
	gx_runtime->enableDirectInput(!!enable);
}

int  bbDirectInputEnabled() {
	return gx_runtime->directInputEnabled();
}

void input_link(void (*rtSym)(const char* sym, void* pc)) {
	RT_SYM("%KeyDown%key", (void*)bbKeyDown);
	RT_SYM("%KeyHit%key", (void*)bbKeyHit);
	RT_SYM("%GetKey", (void*)bbGetKey);
	RT_SYM("%WaitKey", (void*)bbWaitKey);
	RT_SYM("$TextInput$txt", (void*)bbTextInput);
	RT_SYM("FlushKeys", (void*)bbFlushKeys);

	RT_SYM("%MouseDown%button", (void*)bbMouseDown);
	RT_SYM("%MouseHit%button", (void*)bbMouseHit);
	RT_SYM("%GetMouse", (void*)bbGetMouse);
	RT_SYM("%WaitMouse", (void*)bbWaitMouse);
	RT_SYM("%MouseWait", (void*)bbWaitMouse);
	RT_SYM("%MouseX", (void*)bbMouseX);
	RT_SYM("%MouseY", (void*)bbMouseY);
	RT_SYM("%MouseZ", (void*)bbMouseZ);
	RT_SYM("%MouseXSpeed", (void*)bbMouseXSpeed);
	RT_SYM("%MouseYSpeed", (void*)bbMouseYSpeed);
	RT_SYM("%MouseZSpeed", (void*)bbMouseZSpeed);
	RT_SYM("FlushMouse", (void*)bbFlushMouse);
	RT_SYM("MoveMouse%x%y", (void*)bbMoveMouse);

	RT_SYM("%JoyType%port=0", (void*)bbJoyType);
	RT_SYM("%JoyDown%button%port=0", (void*)bbJoyDown);
	RT_SYM("%JoyHit%button%port=0", (void*)bbJoyHit);
	RT_SYM("%GetJoy%port=0", (void*)bbGetJoy);
	RT_SYM("%WaitJoy%port=0", (void*)bbWaitJoy);
	RT_SYM("%JoyCount", (void*)bbJoyCount);
	RT_SYM("%JoyConnected%port=0", (void*)bbJoyConnected);
	RT_SYM("%JoyWait%port=0", (void*)bbWaitJoy);
	RT_SYM("#JoyX%port=0", (void*)bbJoyX);
	RT_SYM("#JoyY%port=0", (void*)bbJoyY);
	RT_SYM("#JoyZ%port=0", (void*)bbJoyZ);
	RT_SYM("#JoyU%port=0", (void*)bbJoyU);
	RT_SYM("#JoyV%port=0", (void*)bbJoyV);
	RT_SYM("#JoyPitch%port=0", (void*)bbJoyPitch);
	RT_SYM("#JoyYaw%port=0", (void*)bbJoyYaw);
	RT_SYM("#JoyRoll%port=0", (void*)bbJoyRoll);
	RT_SYM("%JoyHat%port=0", (void*)bbJoyHat);
	RT_SYM("%JoyXDir%port=0", (void*)bbJoyXDir);
	RT_SYM("%JoyYDir%port=0", (void*)bbJoyYDir);
	RT_SYM("%JoyZDir%port=0", (void*)bbJoyZDir);
	RT_SYM("#JoyLeftTrigger%port=0", (void*)bbJoyLeftTrigger);
	RT_SYM("#JoyRightTrigger%port=0", (void*)bbJoyRightTrigger);
	RT_SYM("%JoyUDir%port=0", (void*)bbJoyUDir);
	RT_SYM("%JoyVDir%port=0", (void*)bbJoyVDir);
	RT_SYM("JoyVibrate%port#left#right", (void*)bbJoyVibrate);
	RT_SYM("StopJoyVibrate%port", (void*)bbStopJoyVibrate);
	RT_SYM("FlushJoy", (void*)bbFlushJoy);

	RT_SYM("EnableDirectInput%enable", (void*)bbEnableDirectInput);
	RT_SYM("%DirectInputEnabled", (void*)bbDirectInputEnabled);
}