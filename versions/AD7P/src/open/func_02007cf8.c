/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

typedef struct {
    /* 0x000 */ u8 unk_00[0x24];
    /* 0x024 */ s16 unk24[0xC0];
    /* 0x1A4 */ s16 unk1A4[0xC0];
    /* 0x2E4 */
} UnkStruct_02007C78;

#pragma opt_strength_reduction off
void func_0206cf80(M2C_UNK, void *, M2C_UNK);
s32 func_02009364(M2C_UNK, M2C_UNK);
void func_020cde80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02090a8c(M2C_UNK);
void func_0207d000(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
unsigned char *func_01ffdb08(int);
short func_020281a0(int);
#pragma opt_strength_reduction off
void func_02007cf8(s32 arg0, s32 arg1) {
    s32 idx;
    s16 a;
    s16 b;

    idx = arg1 + 1;
    if (idx >= 0xC0) {
        idx = 0;
    }
    *(u32 *) 0x4001000 = (*(u32 *) 0x4001000 & ~0xE000) | 0x2000;
    a                  = *(s16 *) (arg0 + idx * 2 + 0x24);
    b                  = *(s16 *) (arg0 + idx * 2 + 0x1A4);
    *(u16 *) 0x4001040 = (u16) ((((u32) a << 8) & 0xFF00) | ((u32) b & 0xFF));
    *(u16 *) 0x4001044 = 0xC0;
    if (*(s16 *) (arg0 + idx * 2 + 0x1A4) >= 0xFF) {
        *(u32 *) 0x4001000 = (*(u32 *) 0x4001000 & ~0xE000) | 0x6000;
        *(u16 *) 0x4001042 = 0xFF00;
        *(u16 *) 0x4001046 = 0xC0;
    }
}
