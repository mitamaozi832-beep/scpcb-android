package com.scpcb.engine;

import org.libsdl.app.SDLActivity;

import android.content.Context;
import android.content.res.AssetManager;

import java.io.File;
import java.io.FileOutputStream;
import java.io.InputStream;
import java.io.OutputStream;

public class GameActivity extends SDLActivity {

    @Override
    protected void onCreate(android.os.Bundle savedInstanceState) {
        extractAssets("scripts");
        extractAssets("touch");
        extractAssets("GFX");
        extractAssets("SFX");
        super.onCreate(savedInstanceState);
    }

    private void extractAssets(String dir){
        try {
            Context ctx = getBaseContext();
            copyAssetDir(ctx.getAssets(), dir, new File(ctx.getFilesDir(), dir));
        } catch (Exception e) { e.printStackTrace(); }
    }

    private void copyAssetDir(AssetManager am, String path, File out) throws Exception {
        String[] list = am.list(path);
        if (list == null) return;
        if (list.length == 0) {
            File f = new File(out, new File(path).getName());
            f.getParentFile().mkdirs();
            try (InputStream in = am.open(path); OutputStream os = new FileOutputStream(f)) {
                byte[] buf = new byte[65536]; int n;
                while ((n = in.read(buf)) > 0) os.write(buf, 0, n);
            }
        } else {
            out.mkdirs();
            for (String s : list) copyAssetDir(am, path + "/" + s, out);
        }
    }

    @Override
    protected String[] getLibraries() {
        return new String[] { "SDL3", "game" };
    }
}
