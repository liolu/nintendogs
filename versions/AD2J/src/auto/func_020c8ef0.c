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

M2C_UNK func_02003434();                            /* extern */
M2C_UNK func_02006830();                            /* extern */
M2C_UNK func_02007420();                            /* extern */
M2C_UNK func_0204b424();                            /* extern */
M2C_UNK func_0206b9e8();                            /* extern */
M2C_UNK func_0206c338();                            /* extern */
M2C_UNK func_020fb2a8();                            /* extern */
M2C_UNK func_020fc334();                            /* extern */
M2C_UNK func_020fcd58();                            /* extern */
M2C_UNK func_020fde30();                            /* extern */
M2C_UNK func_021005f4();                            /* extern */
M2C_UNK func_02104f18();                            /* extern */
M2C_UNK func_02104f34();                            /* extern */
M2C_UNK func_02104f54();                            /* extern */
M2C_UNK func_021052d8(M2C_UNK, u16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_021061e4(M2C_UNK, u16, M2C_UNK);       /* extern */
M2C_UNK func_0210703c();                            /* extern */
M2C_UNK func_021071a4();                            /* extern */
M2C_UNK func_02109c7c();                            /* extern */
M2C_UNK func_020de930();                            /* extern */
M2C_UNK func_02110bec();                            /* extern */
M2C_UNK func_02114274();                            /* extern */
M2C_UNK func_0211c56c();                            /* extern */
s32 func_0211cc54();                                /* extern */
s32 func_0211cc70();                                /* extern */
M2C_UNK func_020ca428();                            /* extern */
M2C_UNK func_020cd290();                            /* extern */
M2C_UNK func_020ce36c();                            /* extern */
M2C_UNK func_020d4480();                            /* extern */
M2C_UNK func_020d5324();                            /* extern */
M2C_UNK func_ov003_0215f0b8();                      /* extern */
M2C_UNK func_ov003_021692ec();                      /* extern */
s32 func_ov003_02169398();                          /* extern */
M2C_UNK func_ov004_0215f9b0();                      /* extern */
s32 func_ov004_0215fbc8();                          /* extern */
M2C_UNK func_ov005_0215f164();                      /* extern */
M2C_UNK func_ov005_0215fdb8();                      /* extern */
extern s32 data_02146414;
extern s32 data_021554e8;
extern void *data_021554a8;
extern void *data_021554b0;

void func_020c8ef0(void) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0;

    if (!(((Obj *) data_021554b0)->unk_00 & 0x8000)) {
        func_020fb2a8();
    }
    func_02110bec();
    func_021071a4();
    func_0206b9e8();
    if (((Unk1 *) data_021554a8)->unk_14 != 0) {
        func_ov005_0215fdb8();
        func_ov005_0215f164();
    }
    if (data_02146414 == 0x17) {
        if (func_ov004_0215fbc8() != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_ov004_0215f9b0();
    }
    if (data_02146414 == 0x16) {
        if (func_ov003_02169398() != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        func_ov003_021692ec();
    }
    func_02114274();
    func_0206c338();
    func_020ce36c();
    func_0204b424();
    func_020fcd58();
    if (func_0211cc54() != 0) {
        func_0211c56c();
    }
    func_020ca428();
    if (func_0211cc70() != 0) {
        func_ov003_0215f0b8();
    }
    if (data_021554e8 != 0) {
        func_020de930();
    }
    func_020d4480();
    func_021005f4();
    func_020fc334();
    temp_r0 = ((Obj *) data_021554b0)->unk_00;
    switch (temp_r0) {
        default:
            break;
        case 6:
            func_021061e4(0, 0U, 0);
            func_02104f54();
            func_021052d8(0, 0U, 0, 1);
            func_02104f34();
            break;
        case 7:
            if (M2C_FIELD(((Unk1 *) data_021554a8)->unk_04, s32 *, 0x18) != 0xC) {
                func_021061e4(0, 0U, 0);
                func_02104f54();
                func_021052d8(0, 0U, 0, 1);
                func_02104f34();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (((Unk1 *) data_021554a8)->unk_00 != 0) {
                func_021061e4(0, 0U, 0);
                func_021061e4(1, ((Obj *) data_021554b0)->unk_0e, 0);
                func_02104f54();
                func_021052d8(1, ((Obj *) data_021554b0)->unk_0e, 0, 1);
                func_021052d8(0, 0U, 0, 1);
                func_02104f34();
            }
            break;
    }
    func_02104f18();
    func_020fde30();
    func_02109c7c();
    func_020cd290();
    func_020d5324();
    func_02007420();
    func_02006830();
    func_02003434();
    data_021554a8 = NULL;
    if (((Obj *) data_021554b0)->unk_02 == 0xFFFF) {
        return;
    }
    func_0210703c();
}
