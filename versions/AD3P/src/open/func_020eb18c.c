#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

typedef struct {
    M2C_UNK unk_00;
    M2C_UNK unk_04;
    M2C_UNK unk_08;
    M2C_UNK unk_0C;
    M2C_UNK unk_10;
    M2C_UNK unk_14;
} UnkStruct_020eb18c;

M2C_UNK func_020c636c(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c81d0(u16, s32);                        /* extern */
M2C_UNK func_020c8b54(void *, s32, s32, s32, s32, s32, s32); /* extern */
void func_020c8858(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c87c4(void *arg0, M2C_UNK arg1);
void func_020c86d8(void *arg0);
void func_020c8c40(void *);
void func_020eb34c(void *);
void func_020eb2dc(void *);
extern M2C_UNK func_020eb498;
extern M2C_UNK func_020eb4a4;
extern M2C_UNK func_020eb4b8;
extern M2C_UNK func_020eb51c;
extern UnkStruct_020eb18c data_02144c78;
void func_020eb18c(Obj *arg0) {
    UnkStruct_020eb18c local;

    switch (arg0->unk_90) {
        case 2:
            func_020c8c40(arg0);
            break;
        case 3:
            func_020c8b54(arg0, 0x50, 0x50, 0x70, 0x1EC, 0x800, 4);
            func_020c636c(arg0, arg0->unk_f8, 0, 0, func_020c81d0(arg0->unk_a0, arg0->unk_f8), &func_020eb51c, &func_020eb4b8,
                          0, &func_020eb4a4, &func_020eb498);
            break;
        case 1:
            func_020eb34c(arg0);
            break;
        case 4:
            local = data_02144c78;
            func_020c8858(arg0, (M2C_UNK(*)(void *)) func_020eb2dc, &local);
            break;
        case 5:
            func_020c87c4(arg0, 0x1000);
            break;
        case 8:
            func_020c86d8(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
