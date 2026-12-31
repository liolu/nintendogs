/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef struct {
    u8 unk0[0x7c];
    u32 viewport;
    u8 unk80[0x7c];
    u32 flags;
} RenderState;

typedef struct {
    u32 unk0;
    s32 values[12];
} LightBlock;

extern RenderState data_021520d0;
extern s32 data_021520d4[];
extern s32 data_0215211c[];
extern LightBlock data_0215214c;
extern s32 data_0215218c[];
extern s32 data_021521c8[];

void func_01ffe490(u32 command, const void *words, u32 count);
void func_02097a7c(const s32 *src, s32 *dst);

/* Send the whole saved render state to the geometry engine again. */
void func_020a5988(void) {
    s32 mode;
    s32 matrix[12];

    func_01ffe490(0x1610, data_021520d4, 17);
    func_01ffe490(0x19, data_0215211c, 12);
    func_01ffe490(0x1b19, data_0215218c, 15);
    mode = 2;
    func_01ffe490(0x10, &mode, 1);
    func_02097a7c(data_0215218c, matrix);
    func_01ffe490(0x17, matrix, 12);
    func_01ffe490(data_021520d0.viewport, (const u32 *) &data_0215214c + 1, 14);
    func_01ffe490(0x15, 0, 0);
    func_01ffe490(0x2a, data_021521c8, 1);
    data_021520d0.flags |= 1;
    data_021520d0.flags &= ~2;
}
