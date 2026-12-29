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
} UnkStruct_02112c9c;

M2C_UNK func_020755f0(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_02077454(u16, s32);                        /* extern */
M2C_UNK func_02077dd8(void *, s32, s32, s32, s32, s32, s32); /* extern */
void func_02077adc(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_02077a48(void *arg0, M2C_UNK arg1);
void func_0207795c(void *arg0);
void func_02077ec4(void *);
void func_02112e5c(void *);
void func_02112dec(void *);
extern M2C_UNK func_02112fa8;
extern M2C_UNK func_02112fb4;
extern M2C_UNK func_02112fc8;
extern M2C_UNK func_0211302c;
extern UnkStruct_02112c9c data_02146cdc;
void func_02112c9c(Obj *arg0) {
    UnkStruct_02112c9c local;

    switch (arg0->unk_90) {
        case 2:
            func_02077ec4(arg0);
            break;
        case 3:
            func_02077dd8(arg0, 0x50, 0x50, 0x70, 0x1EC, 0x800, 4);
            func_020755f0(arg0, arg0->unk_f8, 0, 0, func_02077454(arg0->unk_a0, arg0->unk_f8), &func_0211302c, &func_02112fc8,
                          0, &func_02112fb4, &func_02112fa8);
            break;
        case 1:
            func_02112e5c(arg0);
            break;
        case 4:
            local = data_02146cdc;
            func_02077adc(arg0, (M2C_UNK(*)(void *)) func_02112dec, &local);
            break;
        case 5:
            func_02077a48(arg0, 0x1000);
            break;
        case 8:
            func_0207795c(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
