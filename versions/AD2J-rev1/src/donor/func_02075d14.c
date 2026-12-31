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

extern RenderState data_02150330;
extern s32 data_02150334[];
extern s32 data_0215037c[];
extern LightBlock data_021503ac;
extern s32 data_021503ec[];
extern s32 data_02150428[];

void func_01ffe490(u32 command, const void *words, u32 count);
void func_02067e64(const s32 *src, s32 *dst);

/* Send the whole saved render state to the geometry engine again. */
void func_02075d14(void) {
    s32 mode;
    s32 matrix[12];

    func_01ffe490(0x1610, data_02150334, 17);
    func_01ffe490(0x19, data_0215037c, 12);
    func_01ffe490(0x1b19, data_021503ec, 15);
    mode = 2;
    func_01ffe490(0x10, &mode, 1);
    func_02067e64(data_021503ec, matrix);
    func_01ffe490(0x17, matrix, 12);
    func_01ffe490(data_02150330.viewport, (const u32 *) &data_021503ac + 1, 14);
    func_01ffe490(0x15, 0, 0);
    func_01ffe490(0x2a, data_02150428, 1);
    data_02150330.flags |= 1;
    data_02150330.flags &= ~2;
}
