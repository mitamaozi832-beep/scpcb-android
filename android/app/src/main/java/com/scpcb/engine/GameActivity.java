package com.scpcb.engine;

import org.libsdl.app.SDLActivity;

/**
 * 安卓入口：继承 SDLActivity，加载引擎 so。
 * 素材放在 assets/ 下（GFX / SFX / Data / touch.ini）。
 */
public class GameActivity extends SDLActivity {
    @Override
    protected String[] getLibraries() {
        return new String[] {
            "SDL3",
            // "SDL3_mixer",   // 若启用音频
            "game"
        };
    }

    @Override
    protected String getMainFunction() {
        return "SDL_main";
    }
}
