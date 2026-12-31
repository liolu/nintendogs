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

extern RenderState data_02150e58;
extern s32 data_02150e5c[];
extern s32 data_02150ea4[];
extern LightBlock data_02150ed4;
extern s32 data_02150f14[];
extern s32 data_02150f50[];

void func_0207782c(u32 command, const void *words, u32 count);
void func_02066a6c(const s32 *src, s32 *dst);

/* Send the whole saved render state to the geometry engine again. */
void func_02074910(void) {
    s32 mode;
    s32 matrix[12];

    func_0207782c(0x1610, data_02150e5c, 17);
    func_0207782c(0x19, data_02150ea4, 12);
    func_0207782c(0x1b19, data_02150f14, 15);
    mode = 2;
    func_0207782c(0x10, &mode, 1);
    func_02066a6c(data_02150f14, matrix);
    func_0207782c(0x17, matrix, 12);
    func_0207782c(data_02150e58.viewport, (const u32 *) &data_02150ed4 + 1, 14);
    func_0207782c(0x15, 0, 0);
    func_0207782c(0x2a, data_02150f50, 1);
    data_02150e58.flags |= 1;
    data_02150e58.flags &= ~2;
}
