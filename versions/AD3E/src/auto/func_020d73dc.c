/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    void *unk_04;
    u8 unk_08[0xc];
    s32 unk_14;
} Unk1;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04[0xa];
    u16 unk_0e;
} Obj;

M2C_UNK func_02003498();                            /* extern */
M2C_UNK func_02006894();                            /* extern */
M2C_UNK func_020075a4();                            /* extern */
M2C_UNK func_02041de0();                            /* extern */
M2C_UNK func_020a5ec8();                            /* extern */
M2C_UNK func_020a6818();                            /* extern */
M2C_UNK func_020c6678();                            /* extern */
M2C_UNK func_020c7740();                            /* extern */
M2C_UNK func_020c81a4();                            /* extern */
M2C_UNK func_020c92d8();                            /* extern */
M2C_UNK func_020cbd60();                            /* extern */
M2C_UNK func_020d08ac();                            /* extern */
M2C_UNK func_020d08c8();                            /* extern */
M2C_UNK func_020d08e8();                            /* extern */
M2C_UNK func_020d0c6c(M2C_UNK, u16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020d1bc4(M2C_UNK, u16, M2C_UNK);       /* extern */
M2C_UNK func_020d2aa8();                            /* extern */
M2C_UNK func_020d2c10();                            /* extern */
M2C_UNK func_020d56f0();                            /* extern */
M2C_UNK func_020ed790();                            /* extern */
M2C_UNK func_02111f90();                            /* extern */
M2C_UNK func_02115630();                            /* extern */
M2C_UNK func_0211da1c();                            /* extern */
s32 func_0211e104();                                /* extern */
s32 func_0211e120();                                /* extern */
M2C_UNK func_020d8a2c();                            /* extern */
M2C_UNK func_020dbab8();                            /* extern */
M2C_UNK func_020dcbdc();                            /* extern */
M2C_UNK func_020e2db8();                            /* extern */
M2C_UNK func_020e3c5c();                            /* extern */
M2C_UNK func_ov004_0216279c();                      /* extern */
M2C_UNK func_ov004_0216ca30();                      /* extern */
s32 func_ov004_0216cadc();                          /* extern */
M2C_UNK func_ov005_02162d4c();                      /* extern */
s32 func_ov005_02162f64();                          /* extern */
M2C_UNK func_ov006_021627a8();                      /* extern */
M2C_UNK func_ov006_02163408();                      /* extern */
extern s32 data_02143c58;
extern s32 data_02159eb4;
extern void *data_02159e74;
extern void *data_02159e7c;

void func_020d73dc(void) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0;

    if (!(((Obj *) data_02159e7c)->unk_00 & 0x8000)) {
        func_020c6678();
    }
    func_02111f90();
    func_020d2c10();
    func_020a5ec8();
    if (((Unk1 *) data_02159e74)->unk_14 != 0) {
        func_ov006_02163408();
        func_ov006_021627a8();
    }
    if (data_02143c58 == 0x17) {
        if (func_ov005_02162f64() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_ov005_02162d4c();
    }
    if (data_02143c58 == 0x16) {
        if (func_ov004_0216cadc() != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        func_ov004_0216ca30();
    }
    func_02115630();
    func_020a6818();
    func_020dcbdc();
    func_02041de0();
    func_020c81a4();
    if (func_0211e104() != 0) {
        func_0211da1c();
    }
    func_020d8a2c();
    if (func_0211e120() != 0) {
        func_ov004_0216279c();
    }
    if (data_02159eb4 != 0) {
        func_020ed790();
    }
    func_020e2db8();
    func_020cbd60();
    func_020c7740();
    temp_r0 = ((Obj *) data_02159e7c)->unk_00;
    switch (temp_r0) {
        default:
            break;
        case 6:
            func_020d1bc4(0, 0U, 0);
            func_020d08e8();
            func_020d0c6c(0, 0U, 0, 1);
            func_020d08c8();
            break;
        case 7:
            if (M2C_FIELD(((Unk1 *) data_02159e74)->unk_04, s32 *, 0x18) != 0xC) {
                func_020d1bc4(0, 0U, 0);
                func_020d08e8();
                func_020d0c6c(0, 0U, 0, 1);
                func_020d08c8();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (((Unk1 *) data_02159e74)->unk_00 != 0) {
                func_020d1bc4(0, 0U, 0);
                func_020d1bc4(1, ((Obj *) data_02159e7c)->unk_0e, 0);
                func_020d08e8();
                func_020d0c6c(1, ((Obj *) data_02159e7c)->unk_0e, 0, 1);
                func_020d0c6c(0, 0U, 0, 1);
                func_020d08c8();
            }
            break;
    }
    func_020d08ac();
    func_020c92d8();
    func_020d56f0();
    func_020dbab8();
    func_020e3c5c();
    func_020075a4();
    func_02006894();
    func_02003498();
    data_02159e74 = NULL;
    if (((Obj *) data_02159e7c)->unk_02 == 0xFFFF) {
        return;
    }
    func_020d2aa8();
}
