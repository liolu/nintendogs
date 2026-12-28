/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x8];
    s16 unk_3c;
    u8 unk_3e[0x6];
    s32 unk_44;
    u8 unk_48[0x8];
    s16 unk_50;
    u8 unk_52[0x1a];
    s32 unk_6c;
} Obj;

s32 func_01ffdb08(s16);                             /* extern */
s32 func_02033edc();                                /* extern */
M2C_UNK func_020bb8e0(void *);                      /* extern */

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

void func_020b9644(Obj *arg0, s16 arg1) {
    void *temp_r0;
    void *temp_r3;

    if (func_01ffdb08(arg1) == 0) {
        return;
    }
    if (func_02033edc() != 0) {
        return;
    }
    arg0->unk_6c                           = 0;
    arg0->unk_30                           = 4;
    arg0->unk_3c                           = arg1;
    arg0->unk_44                           = 0;
    arg0->unk_50                           = 0x3C;
    temp_r0                                = (u8 *) arg0 + 0xC;
    temp_r3                                = (u8 *) arg0 + 0x54;
    *(M2C_S12 *) ((s8 *) (u8 *) arg0 + 84) = *(M2C_S12 *) ((s8 *) (u8 *) arg0 + 12);

    func_020bb8e0(arg0);
}
