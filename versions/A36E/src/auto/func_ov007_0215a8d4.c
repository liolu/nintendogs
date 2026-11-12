/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206f2d4(u32);
void func_0206ed18(void);
void func_ov007_021598cc(void);
extern void *data_ov007_0215bf24;
extern s32 data_ov007_0215bf30[];

void func_ov007_0215a8d4(void) {
    s32 i;

    func_0206f2d4(0xFFFF);
    func_0206ed18();
    M2C_FIELD(data_ov007_0215bf24, s32 *, 4) = 0;
    for (i = 0; i < 16; i++) {
        data_ov007_0215bf30[i] = 0;
    }
    M2C_FIELD(data_ov007_0215bf24, s32 *, 0x10C) = 0;
    M2C_FIELD(data_ov007_0215bf24, s32 *, 0x110) = 0;
    M2C_FIELD(data_ov007_0215bf24, s32 *, 0x124) = 0;
    M2C_FIELD(data_ov007_0215bf24, s32 *, 0x128) = 0;
    func_ov007_021598cc();
}
