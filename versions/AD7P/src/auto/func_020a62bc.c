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

M2C_UNK func_02003518();                            /* extern */
M2C_UNK func_02006914();                            /* extern */
M2C_UNK func_02007624();                            /* extern */
M2C_UNK func_02042170();                            /* extern */
M2C_UNK func_020bc5cc();                            /* extern */
M2C_UNK func_020bcf1c();                            /* extern */
M2C_UNK func_0208aed0();                            /* extern */
M2C_UNK func_0208c4b8();                            /* extern */
M2C_UNK func_0208d0e0();                            /* extern */
M2C_UNK func_0208e2c0();                            /* extern */
M2C_UNK func_02090d84();                            /* extern */
M2C_UNK func_020959d8();                            /* extern */
M2C_UNK func_020959f4();                            /* extern */
M2C_UNK func_02095a14();                            /* extern */
M2C_UNK func_02095d98(M2C_UNK, u16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02096d10(M2C_UNK, u16, M2C_UNK);       /* extern */
M2C_UNK func_02097c18();                            /* extern */
M2C_UNK func_02097d8c();                            /* extern */
M2C_UNK func_0209a894();                            /* extern */
M2C_UNK func_020fcda0();                            /* extern */
M2C_UNK func_020e9364();                            /* extern */
M2C_UNK func_020eca04();                            /* extern */
M2C_UNK func_020f4e24();                            /* extern */
s32 func_020f550c();                                /* extern */
s32 func_020f5528();                                /* extern */
M2C_UNK func_020a790c();                            /* extern */
M2C_UNK func_020aa998();                            /* extern */
M2C_UNK func_020ababc();                            /* extern */
M2C_UNK func_020b1d1c();                            /* extern */
M2C_UNK func_020b2bc0();                            /* extern */
M2C_UNK func_ov004_0216461c();                      /* extern */
M2C_UNK func_ov004_0216e8b0();                      /* extern */
s32 func_ov004_0216e95c();                          /* extern */
M2C_UNK func_ov005_02164bcc();                      /* extern */
s32 func_ov005_02164de4();                          /* extern */
M2C_UNK func_ov006_02164628();                      /* extern */
M2C_UNK func_ov006_02165288();                      /* extern */
extern s32 data_021420fc;
extern s32 data_0215bd78;
extern void *data_02159b0c;
extern void *data_02159b14;

void func_020a62bc(void) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0;

    if (!(((Obj *) data_02159b14)->unk_00 & 0x8000)) {
        func_0208aed0();
    }
    func_020e9364();
    func_02097d8c();
    func_020bc5cc();
    if (((Unk1 *) data_02159b0c)->unk_14 != 0) {
        func_ov006_02165288();
        func_ov006_02164628();
    }
    if (data_021420fc == 0x17) {
        if (func_ov005_02164de4() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_ov005_02164bcc();
    }
    if (data_021420fc == 0x16) {
        if (func_ov004_0216e95c() != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        func_ov004_0216e8b0();
    }
    func_020eca04();
    func_020bcf1c();
    func_020ababc();
    func_02042170();
    func_0208d0e0();
    if (func_020f550c() != 0) {
        func_020f4e24();
    }
    func_020a790c();
    if (func_020f5528() != 0) {
        func_ov004_0216461c();
    }
    if (data_0215bd78 != 0) {
        func_020fcda0();
    }
    func_020b1d1c();
    func_02090d84();
    func_0208c4b8();
    temp_r0 = ((Obj *) data_02159b14)->unk_00;
    switch (temp_r0) {
        default:
            break;
        case 6:
            func_02096d10(0, 0U, 0);
            func_02095a14();
            func_02095d98(0, 0U, 0, 1);
            func_020959f4();
            break;
        case 7:
            if (M2C_FIELD(((Unk1 *) data_02159b0c)->unk_04, s32 *, 0x18) != 0xC) {
                func_02096d10(0, 0U, 0);
                func_02095a14();
                func_02095d98(0, 0U, 0, 1);
                func_020959f4();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (((Unk1 *) data_02159b0c)->unk_00 != 0) {
                func_02096d10(0, 0U, 0);
                func_02096d10(1, ((Obj *) data_02159b14)->unk_0e, 0);
                func_02095a14();
                func_02095d98(1, ((Obj *) data_02159b14)->unk_0e, 0, 1);
                func_02095d98(0, 0U, 0, 1);
                func_020959f4();
            }
            break;
    }
    func_020959d8();
    func_0208e2c0();
    func_0209a894();
    func_020aa998();
    func_020b2bc0();
    func_02007624();
    func_02006914();
    func_02003518();
    data_02159b0c = NULL;
    if (((Obj *) data_02159b14)->unk_02 == 0xFFFF) {
        return;
    }
    func_02097c18();
}
