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

extern RenderState data_02152cd8;
extern s32 data_02152cdc[];
extern s32 data_02152d24[];
extern LightBlock data_02152d54;
extern s32 data_02152d94[];
extern s32 data_02152dd0[];

void func_020776d4(u32 command, const void *words, u32 count);
void func_02066664(const s32 *src, s32 *dst);

/* Send the whole saved render state to the geometry engine again. */
void func_020747b8(void) {
    s32 mode;
    s32 matrix[12];

    func_020776d4(0x1610, data_02152cdc, 17);
    func_020776d4(0x19, data_02152d24, 12);
    func_020776d4(0x1b19, data_02152d94, 15);
    mode = 2;
    func_020776d4(0x10, &mode, 1);
    func_02066664(data_02152d94, matrix);
    func_020776d4(0x17, matrix, 12);
    func_020776d4(data_02152cd8.viewport, (const u32 *) &data_02152d54 + 1, 14);
    func_020776d4(0x15, 0, 0);
    func_020776d4(0x2a, data_02152dd0, 1);
    data_02152cd8.flags |= 1;
    data_02152cd8.flags &= ~2;
}
