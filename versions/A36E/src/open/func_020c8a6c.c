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
} UnkStruct_020c8a6c;

M2C_UNK func_0210d570(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0210f3d4(u16, s32);                        /* extern */
M2C_UNK func_0210fd58(void *, s32, s32, s32, s32, s32, s32); /* extern */
void func_0210fa5c(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_0210f9c8(void *arg0, M2C_UNK arg1);
void func_0210f8dc(void *arg0);
void func_0210fe44(void *);
void func_020c8c2c(void *);
void func_020c8bbc(void *);
extern M2C_UNK func_020c8d78;
extern M2C_UNK func_020c8d84;
extern M2C_UNK func_020c8d98;
extern M2C_UNK func_020c8dfc;
extern UnkStruct_020c8a6c data_0213f5b0;
void func_020c8a6c(Obj *arg0) {
    UnkStruct_020c8a6c local;

    switch (arg0->unk_90) {
        case 2:
            func_0210fe44(arg0);
            break;
        case 3:
            func_0210fd58(arg0, 0x50, 0x50, 0x70, 0x1EC, 0x800, 4);
            func_0210d570(arg0, arg0->unk_f8, 0, 0, func_0210f3d4(arg0->unk_a0, arg0->unk_f8), &func_020c8dfc, &func_020c8d98,
                          0, &func_020c8d84, &func_020c8d78);
            break;
        case 1:
            func_020c8c2c(arg0);
            break;
        case 4:
            local = data_0213f5b0;
            func_0210fa5c(arg0, (M2C_UNK(*)(void *)) func_020c8bbc, &local);
            break;
        case 5:
            func_0210f9c8(arg0, 0x1000);
            break;
        case 8:
            func_0210f8dc(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
