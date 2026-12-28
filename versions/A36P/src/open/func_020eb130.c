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
} UnkStruct_020eb130;

M2C_UNK func_020c6300(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c8164(u16, s32);                        /* extern */
M2C_UNK func_020c8ae8(void *, s32, s32, s32, s32, s32, s32); /* extern */
void func_020c87ec(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c8758(void *arg0, M2C_UNK arg1);
void func_020c866c(void *arg0);
void func_020c8bd4(void *);
void func_020eb2f0(void *);
void func_020eb280(void *);
extern M2C_UNK func_020eb43c;
extern M2C_UNK func_020eb448;
extern M2C_UNK func_020eb45c;
extern M2C_UNK func_020eb4c0;
extern UnkStruct_020eb130 data_02144d4c;
void func_020eb130(Obj *arg0) {
    UnkStruct_020eb130 local;

    switch (arg0->unk_90) {
        case 2:
            func_020c8bd4(arg0);
            break;
        case 3:
            func_020c8ae8(arg0, 0x50, 0x50, 0x70, 0x1EC, 0x800, 4);
            func_020c6300(arg0, arg0->unk_f8, 0, 0, func_020c8164(arg0->unk_a0, arg0->unk_f8), &func_020eb4c0, &func_020eb45c,
                          0, &func_020eb448, &func_020eb43c);
            break;
        case 1:
            func_020eb2f0(arg0);
            break;
        case 4:
            local = data_02144d4c;
            func_020c87ec(arg0, (M2C_UNK(*)(void *)) func_020eb280, &local);
            break;
        case 5:
            func_020c8758(arg0, 0x1000);
            break;
        case 8:
            func_020c866c(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
