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

extern RenderState data_02155668;
extern s32 data_0215566c[];
extern s32 data_021556b4[];
extern LightBlock data_021556e4;
extern s32 data_02155724[];
extern s32 data_02155760[];

void func_02072e24(u32 command, const void *words, u32 count);
void func_02061e88(const s32 *src, s32 *dst);

/* Send the whole saved render state to the geometry engine again. */
void func_0206ff08(void) {
    s32 mode;
    s32 matrix[12];

    func_02072e24(0x1610, data_0215566c, 17);
    func_02072e24(0x19, data_021556b4, 12);
    func_02072e24(0x1b19, data_02155724, 15);
    mode = 2;
    func_02072e24(0x10, &mode, 1);
    func_02061e88(data_02155724, matrix);
    func_02072e24(0x17, matrix, 12);
    func_02072e24(data_02155668.viewport, (const u32 *) &data_021556e4 + 1, 14);
    func_02072e24(0x15, 0, 0);
    func_02072e24(0x2a, data_02155760, 1);
    data_02155668.flags |= 1;
    data_02155668.flags &= ~2;
}
