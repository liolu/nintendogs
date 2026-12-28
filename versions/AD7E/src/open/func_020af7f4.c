#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x42];
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
} Obj;
typedef struct {
    M2C_UNK unk_00;
    M2C_UNK unk_04;
    M2C_UNK unk_08;
    M2C_UNK unk_0C;
    M2C_UNK unk_10;
    M2C_UNK unk_14;
} UnkStruct_020fdd44;

void func_0209db38(void *arg0);
void func_020afb08(void *arg0);
void func_020af9ac(void *arg0);
void func_01ff832c(M2C_UNK arg0, void *arg1, void *arg2, void *arg3);
void func_0209d750(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_0209d6bc(void *arg0, M2C_UNK arg1);
void func_0209d5d0(void *arg0);
void func_020af938(void *arg0);
extern UnkStruct_020fdd44 data_02141340;
void func_020af7f4(Obj *arg0) {
    UnkStruct_020fdd44 local;
    M2C_UNK vec[6];
    M2C_UNK val;
    M2C_UNK a0;
    M2C_UNK a1;
    M2C_UNK a2;

    switch (arg0->unk_90) {
        case 2:
            func_0209db38(arg0);
            val    = data_0214133c;
            a2     = arg0->unk_dc;
            a1     = arg0->unk_d8;
            a0     = arg0->unk_d4;
            vec[0] = a0;
            vec[1] = a1;
            vec[2] = a2;
            a2     = arg0->unk_e8;
            a1     = arg0->unk_e4;
            a0     = arg0->unk_e0;
            vec[3] = a0;
            vec[4] = a1;
            vec[5] = a2;
            func_01ff832c(-val, vec, (void *) ((u8 *) (u8 *) arg0 + 0xBC), (void *) ((u8 *) (u8 *) arg0 + 0xBC));
            func_01ff832c(-data_02141338, &vec[3], (void *) ((u8 *) (u8 *) arg0 + 0xBC), (void *) ((u8 *) (u8 *) arg0 + 0xBC));
            break;
        case 3:
            func_020afb08(arg0);
            break;
        case 1:
            func_020af9ac(arg0);
            break;
        case 4:
            local = data_02141340;
            func_0209d750(arg0, (M2C_UNK(*)(void *)) func_020af938, &local);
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
