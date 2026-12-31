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

extern RenderState data_02152bf8;
extern s32 data_02152bfc[];
extern s32 data_02152c44[];
extern LightBlock data_02152c74;
extern s32 data_02152cb4[];
extern s32 data_02152cf0[];

void func_02077d7c(u32 command, const void *words, u32 count);
void func_02066e54(const s32 *src, s32 *dst);

/* Send the whole saved render state to the geometry engine again. */
void func_02074e60(void) {
    s32 mode;
    s32 matrix[12];

    func_02077d7c(0x1610, data_02152bfc, 17);
    func_02077d7c(0x19, data_02152c44, 12);
    func_02077d7c(0x1b19, data_02152cb4, 15);
    mode = 2;
    func_02077d7c(0x10, &mode, 1);
    func_02066e54(data_02152cb4, matrix);
    func_02077d7c(0x17, matrix, 12);
    func_02077d7c(data_02152bf8.viewport, (const u32 *) &data_02152c74 + 1, 14);
    func_02077d7c(0x15, 0, 0);
    func_02077d7c(0x2a, data_02152cf0, 1);
    data_02152bf8.flags |= 1;
    data_02152bf8.flags &= ~2;
}
