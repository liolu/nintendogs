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
} UnkStruct_02100aa4;

M2C_UNK func_0209b264(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0209d0c8(u16, s32);                        /* extern */
M2C_UNK func_0209da4c(void *, s32, s32, s32, s32, s32, s32); /* extern */
void func_0209d750(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_0209d6bc(void *arg0, M2C_UNK arg1);
void func_0209d5d0(void *arg0);
void func_0209db38(void *);
void func_02100c64(void *);
void func_02100bf4(void *);
extern M2C_UNK func_02100db0;
extern M2C_UNK func_02100dbc;
extern M2C_UNK func_02100dd0;
extern M2C_UNK func_02100e34;
extern UnkStruct_02100aa4 data_0214aa94;
void func_02100aa4(Obj *arg0) {
    UnkStruct_02100aa4 local;

    switch (arg0->unk_90) {
        case 2:
            func_0209db38(arg0);
            break;
        case 3:
            func_0209da4c(arg0, 0x50, 0x50, 0x70, 0x1EC, 0x800, 4);
            func_0209b264(arg0, arg0->unk_f8, 0, 0, func_0209d0c8(arg0->unk_a0, arg0->unk_f8), &func_02100e34, &func_02100dd0,
                          0, &func_02100dbc, &func_02100db0);
            break;
        case 1:
            func_02100c64(arg0);
            break;
        case 4:
            local = data_0214aa94;
            func_0209d750(arg0, (M2C_UNK(*)(void *)) func_02100bf4, &local);
            break;
        case 5:
            func_0209d6bc(arg0, 0x1000);
            break;
        case 8:
            func_0209d5d0(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
