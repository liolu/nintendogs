/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x10a];
    u16 unk_10a;
    u8 pad_10c[0x44];
    s16 unk_150;
    u8 pad_152[0x2];
} Obj;

void func_ov002_02175634(u8 *);
s32 func_020280ec(u8 *);
void func_02024ec0(u8 *, s32, s32);
s32 func_020351a0(u8 *);
void func_0203e280(u8 *, s32, s32);
s32 func_02034c88(u8 *);
void func_ov002_0217582c(u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov002_02173930(Obj *arg0) {
    s32 flag;
    s32 played;
    s32 n;
    s32 x;
    u32 rr;

    played = 0;
    func_ov002_02175634((u8 *) arg0);
    switch (arg0->unk_150) {
        case 0x167:
            x = func_020280ec((u8 *) arg0);
            func_02024ec0((u8 *) arg0, 1, (s32) ((((s64) x * 0x1eb) + 2048) >> 12));
            break;
        case 0x168:
            x = func_020280ec((u8 *) arg0);
            func_02024ec0((u8 *) arg0, 1, -(s32) ((((s64) x * 0x1eb) + 2048) >> 12));
            break;
    }
    if (func_020351a0((u8 *) arg0) != 0) {
        played         = 1;
        n              = *data_0214b484 * 69069 + 1;
        rr             = (u16) (((u32) (u16) n * 5u) >> 16);
        *data_0214b484 = n;
        switch (rr) {
            case 0:
                func_0203e280((u8 *) arg0, 0, 0x167);
                func_0203e280((u8 *) arg0, 3, 0);
                break;
            case 1:
                func_0203e280((u8 *) arg0, 0, 0x168);
                func_0203e280((u8 *) arg0, 3, 0);
                break;
            case 2:
                func_0203e280((u8 *) arg0, 0, 0x164);
                func_0203e280((u8 *) arg0, 3, 0);
                break;
            default:
                func_0203e280((u8 *) arg0, 0, 0x111);
                func_0203e280((u8 *) arg0, 3, func_02034c88((u8 *) arg0));
                break;
        }
    }
    flag = 0;
    if (arg0->unk_10a > 0x3c && played != 0) {
        n              = *data_0214b484 * 69069 + 1;
        *data_0214b484 = n;
        if ((u16) ((u32) (n << 16) >> 31) == 0) {
            flag = 1;
        }
    }
    func_ov002_0217582c((u8 *) arg0, 0, 0x1ff, 1, 1, 1, 1, flag, 0x30, 0, 3, 0);
}
