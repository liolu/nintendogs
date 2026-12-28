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
} UnkStruct_020d8e44;

M2C_UNK func_0210fe58(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_02111cbc(u16, s32);                        /* extern */
M2C_UNK func_02112640(void *, s32, s32, s32, s32, s32, s32); /* extern */
void func_02112344(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_021122b0(void *arg0, M2C_UNK arg1);
void func_021121c4(void *arg0);
void func_0211272c(void *);
void func_020d9004(void *);
void func_020d8f94(void *);
extern M2C_UNK func_020d9150;
extern M2C_UNK func_020d915c;
extern M2C_UNK func_020d9170;
extern M2C_UNK func_020d91d4;
extern UnkStruct_020d8e44 data_0214499c;
void func_020d8e44(Obj *arg0) {
    UnkStruct_020d8e44 local;

    switch (arg0->unk_90) {
        case 2:
            func_0211272c(arg0);
            break;
        case 3:
            func_02112640(arg0, 0x50, 0x50, 0x70, 0x1EC, 0x800, 4);
            func_0210fe58(arg0, arg0->unk_f8, 0, 0, func_02111cbc(arg0->unk_a0, arg0->unk_f8), &func_020d91d4, &func_020d9170,
                          0, &func_020d915c, &func_020d9150);
            break;
        case 1:
            func_020d9004(arg0);
            break;
        case 4:
            local = data_0214499c;
            func_02112344(arg0, (M2C_UNK(*)(void *)) func_020d8f94, &local);
            break;
        case 5:
            func_021122b0(arg0, 0x1000);
            break;
        case 8:
            func_021121c4(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
