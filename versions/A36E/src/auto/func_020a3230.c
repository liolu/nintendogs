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
M2C_UNK func_02041ce0();                            /* extern */
M2C_UNK func_02103530();                            /* extern */
M2C_UNK func_02103e80();                            /* extern */
M2C_UNK func_02088e4c();                            /* extern */
M2C_UNK func_02089f88();                            /* extern */
M2C_UNK func_0208a9ac();                            /* extern */
M2C_UNK func_0208ba84();                            /* extern */
M2C_UNK func_0208e45c();                            /* extern */
M2C_UNK func_02092e5c();                            /* extern */
M2C_UNK func_02092e78();                            /* extern */
M2C_UNK func_02092e98();                            /* extern */
M2C_UNK func_020931f8(M2C_UNK, u16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020940ac(M2C_UNK, u16, M2C_UNK);       /* extern */
M2C_UNK func_02094e24();                            /* extern */
M2C_UNK func_02094f8c();                            /* extern */
M2C_UNK func_02097a50();                            /* extern */
M2C_UNK func_020d9fb8();                            /* extern */
M2C_UNK func_020c69b4();                            /* extern */
M2C_UNK func_020ca054();                            /* extern */
M2C_UNK func_020d238c();                            /* extern */
s32 func_020d2a74();                                /* extern */
s32 func_020d2a90();                                /* extern */
M2C_UNK func_020a4874();                            /* extern */
M2C_UNK func_020a7840();                            /* extern */
M2C_UNK func_020a8944();                            /* extern */
M2C_UNK func_020aebc4();                            /* extern */
M2C_UNK func_020afa68();                            /* extern */
M2C_UNK func_ov004_021606dc();                      /* extern */
M2C_UNK func_ov004_0216a970();                      /* extern */
s32 func_ov004_0216aa1c();                          /* extern */
M2C_UNK func_ov005_02160ee8();                      /* extern */
s32 func_ov005_02161100();                          /* extern */
M2C_UNK func_ov006_021606e8();                      /* extern */
M2C_UNK func_ov006_0216133c();                      /* extern */
extern s32 data_0213e548;
extern s32 data_02154940;
extern void *data_021538b8;
extern void *data_021538c0;

void func_020a3230(void) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0;

    if (!(((Obj *) data_021538c0)->unk_00 & 0x8000)) {
        func_02088e4c();
    }
    func_020c69b4();
    func_02094f8c();
    func_02103530();
    if (((Unk1 *) data_021538b8)->unk_14 != 0) {
        func_ov006_0216133c();
        func_ov006_021606e8();
    }
    if (data_0213e548 == 0x17) {
        if (func_ov005_02161100() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_ov005_02160ee8();
    }
    if (data_0213e548 == 0x16) {
        if (func_ov004_0216aa1c() != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        func_ov004_0216a970();
    }
    func_020ca054();
    func_02103e80();
    func_020a8944();
    func_02041ce0();
    func_0208a9ac();
    if (func_020d2a74() != 0) {
        func_020d238c();
    }
    func_020a4874();
    if (func_020d2a90() != 0) {
        func_ov004_021606dc();
    }
    if (data_02154940 != 0) {
        func_020d9fb8();
    }
    func_020aebc4();
    func_0208e45c();
    func_02089f88();
    temp_r0 = ((Obj *) data_021538c0)->unk_00;
    switch (temp_r0) {
        default:
            break;
        case 6:
            func_020940ac(0, 0U, 0);
            func_02092e98();
            func_020931f8(0, 0U, 0, 1);
            func_02092e78();
            break;
        case 7:
            if (M2C_FIELD(((Unk1 *) data_021538b8)->unk_04, s32 *, 0x18) != 0xC) {
                func_020940ac(0, 0U, 0);
                func_02092e98();
                func_020931f8(0, 0U, 0, 1);
                func_02092e78();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (((Unk1 *) data_021538b8)->unk_00 != 0) {
                func_020940ac(0, 0U, 0);
                func_020940ac(1, ((Obj *) data_021538c0)->unk_0e, 0);
                func_02092e98();
                func_020931f8(1, ((Obj *) data_021538c0)->unk_0e, 0, 1);
                func_020931f8(0, 0U, 0, 1);
                func_02092e78();
            }
            break;
    }
    func_02092e5c();
    func_0208ba84();
    func_02097a50();
    func_020a7840();
    func_020afa68();
    func_020075a4();
    func_02006894();
    func_02003498();
    data_021538b8 = NULL;
    if (((Obj *) data_021538c0)->unk_02 == 0xFFFF) {
        return;
    }
    func_02094e24();
}
