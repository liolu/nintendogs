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
M2C_UNK func_02091224();                            /* extern */
M2C_UNK func_02091b74();                            /* extern */
M2C_UNK func_020b1a58();                            /* extern */
M2C_UNK func_020b3040();                            /* extern */
M2C_UNK func_020b3c68();                            /* extern */
M2C_UNK func_020b4e54();                            /* extern */
M2C_UNK func_020b7918();                            /* extern */
M2C_UNK func_020bc580();                            /* extern */
M2C_UNK func_020bc59c();                            /* extern */
M2C_UNK func_020bc5bc();                            /* extern */
M2C_UNK func_020bc940(M2C_UNK, u16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020bd8b8(M2C_UNK, u16, M2C_UNK);       /* extern */
M2C_UNK func_020be7c0();                            /* extern */
M2C_UNK func_020be934();                            /* extern */
M2C_UNK func_020c143c();                            /* extern */
M2C_UNK func_020d9584();                            /* extern */
M2C_UNK func_020fe9ec();                            /* extern */
M2C_UNK func_0210208c();                            /* extern */
M2C_UNK func_0210a4ac();                            /* extern */
s32 func_0210ab94();                                /* extern */
s32 func_0210abb0();                                /* extern */
M2C_UNK func_020c4718();                            /* extern */
M2C_UNK func_020c77a4();                            /* extern */
M2C_UNK func_020c88c8();                            /* extern */
M2C_UNK func_020ceb28();                            /* extern */
M2C_UNK func_020cf9cc();                            /* extern */
M2C_UNK func_ov004_0216455c();                      /* extern */
M2C_UNK func_ov004_0216e7f0();                      /* extern */
s32 func_ov004_0216e89c();                          /* extern */
M2C_UNK func_ov005_02164b0c();                      /* extern */
s32 func_ov005_02164d24();                          /* extern */
M2C_UNK func_ov006_02164568();                      /* extern */
M2C_UNK func_ov006_021651c8();                      /* extern */
extern s32 data_021443e0;
extern s32 data_0215b8b4;
extern void *data_0215b874;
extern void *data_0215b87c;

void func_020c30c8(void) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0;

    if (!(((Obj *) data_0215b87c)->unk_00 & 0x8000)) {
        func_020b1a58();
    }
    func_020fe9ec();
    func_020be934();
    func_02091224();
    if (((Unk1 *) data_0215b874)->unk_14 != 0) {
        func_ov006_021651c8();
        func_ov006_02164568();
    }
    if (data_021443e0 == 0x17) {
        if (func_ov005_02164d24() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_ov005_02164b0c();
    }
    if (data_021443e0 == 0x16) {
        if (func_ov004_0216e89c() != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        func_ov004_0216e7f0();
    }
    func_0210208c();
    func_02091b74();
    func_020c88c8();
    func_02042170();
    func_020b3c68();
    if (func_0210ab94() != 0) {
        func_0210a4ac();
    }
    func_020c4718();
    if (func_0210abb0() != 0) {
        func_ov004_0216455c();
    }
    if (data_0215b8b4 != 0) {
        func_020d9584();
    }
    func_020ceb28();
    func_020b7918();
    func_020b3040();
    temp_r0 = ((Obj *) data_0215b87c)->unk_00;
    switch (temp_r0) {
        default:
            break;
        case 6:
            func_020bd8b8(0, 0U, 0);
            func_020bc5bc();
            func_020bc940(0, 0U, 0, 1);
            func_020bc59c();
            break;
        case 7:
            if (M2C_FIELD(((Unk1 *) data_0215b874)->unk_04, s32 *, 0x18) != 0xC) {
                func_020bd8b8(0, 0U, 0);
                func_020bc5bc();
                func_020bc940(0, 0U, 0, 1);
                func_020bc59c();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (((Unk1 *) data_0215b874)->unk_00 != 0) {
                func_020bd8b8(0, 0U, 0);
                func_020bd8b8(1, ((Obj *) data_0215b87c)->unk_0e, 0);
                func_020bc5bc();
                func_020bc940(1, ((Obj *) data_0215b87c)->unk_0e, 0, 1);
                func_020bc940(0, 0U, 0, 1);
                func_020bc59c();
            }
            break;
    }
    func_020bc580();
    func_020b4e54();
    func_020c143c();
    func_020c77a4();
    func_020cf9cc();
    func_02007624();
    func_02006914();
    func_02003518();
    data_0215b874 = NULL;
    if (((Obj *) data_0215b87c)->unk_02 == 0xFFFF) {
        return;
    }
    func_020be7c0();
}
