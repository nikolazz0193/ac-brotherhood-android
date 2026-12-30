# Optimizaciones (build `v0.1.20-opt7`)

Fork optimizado basado en [`zwaetschge/assassins-creed-2-android`](https://github.com/zwaetschge/assassins-creed-2-android) (licencia **MIT** conservada en `LICENSE` y `THIRD_PARTY_NOTICES.md`).

> **Importante:** este repositorio y el APK **no incluyen archivos del juego original**. Necesitás tus propios archivos legítimos de Assassin's Creed II.

## Cambios incluidos en `opt7`
- **`runtime/src/core.c`:** `IC_CACHE_BITS=12`, hash Fibonacci desplazado (`>> 12` / `>> (32-IC_CACHE_BITS)`), `g_disp_hash` `1.5x` (8 MB) y fast-path atómico `g_disp_ready`.
- **`gfx/d3d9/d3d9_bridge.cpp`:** `dipYieldCounter` ajustado a `16383u`.
- **`gfx/d3d9/d3d9_glue.cpp`:** muestreo de `ft_now()` 1 de cada 16 llamadas en `d3d_account()`.
- **`runtime/src/thread.c`:** ajustes de perfilado/hilos.
- **Reescritura nativa en C (`gen/`):** `sub_01AF1F70` (test AABB vs plano frustum, `5% → 1%`) y `sub_015DD220` (comparación bit a bit de 16 bytes, `3% → 0%`).
- **Compilación ARMv8.4-A:** 733 archivos `gen/*.c` subidos de `-O1` a `-O2 -march=armv8.4-a` y DXVK/runtime en `-march=armv8.4-a`.

## Pruebas medidas (`POCO F8 Ultra`, Android 17, `Turnip v27`)
- Resolución nativa (`2608×1200`), `gfx=ingame`, `fps=60`.
- Audio Bluetooth: **limpio (`DirectSound underruns=0`)**.
- Multitudes densas (20k–26k llamadas D3D9/frame): **~14.0–16.4 fps estables** (`Present` `0.8–1.2 ms`, `lock wait` `20.7–22.9 ms`).

## v0.2.0 (opt38 — Multinúcleo real ARM64)
- **Atómicos reales en `gen/recomp_s*.c`** (465 archivos, `-O2` completo): `25,081` `lock xadd`, `37` `lock cmpxchg` y `60` `xchg` en memoria convertidos a `__atomic_*` (`__ATOMIC_SEQ_CST`, ARMv8.4 LSE).
- **`runtime/src/k32_core.c`**: `cs_enter`, `TryEnterCriticalSection` y `LeaveCriticalSection` protegidos con `tm_sync_lock()`.
- **`runtime/src/core.c`**: `AC_NO_MLOCK=1` por defecto (reversible con `AC_NO_MLOCK=0`); solo el hilo principal se fija a núcleo Prime.
- **`gfx/d3d9/d3d9_bridge.cpp`**: cola asíncrona `o25`, fix de retorno en `drain()` y `std::recursive_mutex` (`g_o38_d3d_mu`) para llamadas concurrentes D3D9.
- **Medido en POCO F8 Ultra (`2608×1200` nativo, `gfx=ingame`, Turnip v27):** `54.0–58.3 fps` (`23k–33k` llamadas D3D), `0.0 ms` lock wait, `Present 0.0–0.1 ms`, `DirectSound underruns=0`.
