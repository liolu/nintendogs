#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
    u8 unk_1e[0x6];
    s32 unk_24;
} Obj;
void func_020f36b0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f3278(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
u32 _u32_div_f(s32, s32);
void func_020ddf68(Obj *base, s32 value) {
    s32 j;
    s32 place;
    s32 blank;
    s32 flag;
    u32 d;
    u16 digit;
    s32 i;

    blank = 0;
    place = 1;
    flag  = 1;
    for (j = 0; j < base->unk_1a; j++) {
        d     = _u32_div_f(value, place);
        digit = d % 10;
        flag  = 1;
        if (base->unk_24 != 0 && j > 0 && d == 0) {
            blank = (s16) (blank - base->unk_1c);
            flag  = 0;
        }
        func_020f36b0(*(M2C_UNK *) (u8 *) base, (u16) (base->unk_18 + j), *(u16 *) ((u8 *) base + 4 + digit * 2));
        func_020f309c(*(M2C_UNK *) (u8 *) base, (u16) (base->unk_18 + j), flag);
        place *= 10;
    }
    if (base->unk_24 != 0) {
        for (i = 0; i < base->unk_1a; i++) {
            func_020f3278(*(M2C_UNK *) (u8 *) base, (u16) (base->unk_18 + i), blank, 0);
        }
    }
}
