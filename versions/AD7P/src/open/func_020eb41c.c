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
} UnkStruct_020eb41c;

M2C_UNK func_020c660c(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c8470(u16, s32);                        /* extern */
M2C_UNK func_020c8df4(void *, s32, s32, s32, s32, s32, s32); /* extern */
void func_020c8af8(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c8a64(void *arg0, M2C_UNK arg1);
void func_020c8978(void *arg0);
void func_020c8ee0(void *);
void func_020eb5dc(void *);
void func_020eb56c(void *);
extern M2C_UNK func_020eb728;
extern M2C_UNK func_020eb734;
extern M2C_UNK func_020eb748;
extern M2C_UNK func_020eb7ac;
extern UnkStruct_020eb41c data_0214550c;
void func_020eb41c(Obj *arg0) {
    UnkStruct_020eb41c local;

    switch (arg0->unk_90) {
        case 2:
            func_020c8ee0(arg0);
            break;
        case 3:
            func_020c8df4(arg0, 0x50, 0x50, 0x70, 0x1EC, 0x800, 4);
            func_020c660c(arg0, arg0->unk_f8, 0, 0, func_020c8470(arg0->unk_a0, arg0->unk_f8), &func_020eb7ac, &func_020eb748,
                          0, &func_020eb734, &func_020eb728);
            break;
        case 1:
            func_020eb5dc(arg0);
            break;
        case 4:
            local = data_0214550c;
            func_020c8af8(arg0, (M2C_UNK(*)(void *)) func_020eb56c, &local);
            break;
        case 5:
            func_020c8a64(arg0, 0x1000);
            break;
        case 8:
            func_020c8978(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
