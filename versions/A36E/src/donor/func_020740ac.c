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

extern RenderState data_0214ecd8;
extern s32 data_0214ecdc[];
extern s32 data_0214ed24[];
extern LightBlock data_0214ed54;
extern s32 data_0214ed94[];
extern s32 data_0214edd0[];

void func_02076fc8(u32 command, const void *words, u32 count);
void func_020660c0(const s32 *src, s32 *dst);

/* Send the whole saved render state to the geometry engine again. */
void func_020740ac(void) {
    s32 mode;
    s32 matrix[12];

    func_02076fc8(0x1610, data_0214ecdc, 17);
    func_02076fc8(0x19, data_0214ed24, 12);
    func_02076fc8(0x1b19, data_0214ed94, 15);
    mode = 2;
    func_02076fc8(0x10, &mode, 1);
    func_020660c0(data_0214ed94, matrix);
    func_02076fc8(0x17, matrix, 12);
    func_02076fc8(data_0214ecd8.viewport, (const u32 *) &data_0214ed54 + 1, 14);
    func_02076fc8(0x15, 0, 0);
    func_02076fc8(0x2a, data_0214edd0, 1);
    data_0214ecd8.flags |= 1;
    data_0214ecd8.flags &= ~2;
}
