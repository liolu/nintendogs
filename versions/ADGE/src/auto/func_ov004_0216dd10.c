/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_027c0b64;

void func_01ff810c(void *a, void *b, void *c);
void func_02067010(void *a, s32 b, s32 c, s32 d);

void func_ov004_0216dd10(void *arg0, void *arg1) {
    s32 sp0[13];
    u8 *temp_r4;
    s32 v0;
    s32 v1;
    s32 v2;

    temp_r4                       = data_027c0b64;
    *(s32 *) ((u8 *) arg1 + 0x00) = *(s32 *) (temp_r4 + 0xB4);
    *(s32 *) ((u8 *) arg1 + 0x04) = *(s32 *) (temp_r4 + 0xB8);
    *(s32 *) ((u8 *) arg1 + 0x08) = *(s32 *) (temp_r4 + 0xBC);
    *(s32 *) ((u8 *) arg1 + 0x0C) = *(s32 *) (temp_r4 + 0xC0);
    *(s32 *) ((u8 *) arg1 + 0x10) = *(s32 *) (temp_r4 + 0xC4);
    *(s32 *) ((u8 *) arg1 + 0x14) = *(s32 *) (temp_r4 + 0xC8);
    *(s32 *) ((u8 *) arg1 + 0x18) = *(s32 *) (temp_r4 + 0xCC);
    *(s32 *) ((u8 *) arg1 + 0x1C) = *(s32 *) (temp_r4 + 0xD0);
    *(s32 *) ((u8 *) arg1 + 0x20) = *(s32 *) (temp_r4 + 0xD4);
    func_02067010(sp0, 0x666, 0x666, 0x666);
    func_01ff810c(sp0, arg1, arg1);
    v2                            = *(s32 *) (temp_r4 + 0xB0);
    v1                            = *(s32 *) (temp_r4 + 0xAC);
    v0                            = *(s32 *) (temp_r4 + 0xA8);
    *(s32 *) ((u8 *) arg1 + 0x24) = v0;
    *(s32 *) ((u8 *) arg1 + 0x28) = v1;
    *(s32 *) ((u8 *) arg1 + 0x2C) = v2;
}
