#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04[0x4];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0xc];
    s32 unk_20;
    s32 unk_24;
    u16 unk_28;
    u16 unk_2a;
    s32 unk_2c;
    s16 unk_30;
    u8 unk_32[0xe];
    s32 unk_40;
} Obj;
s32 func_020bfecc(s32 arg0);
s32 func_020645f0(s32 port, s32 callback, s32 arg);
s32 func_020bfd2c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4, u16 arg5, u16 *arg6);
void func_020bd758(s32 arg0);
void func_020bd8fc(s32 arg0);
extern void *data_02155660;
void func_020bd9bc(Unk1 *arg0) {
    M2C_UNK (*temp_r1)(s32);
    u16 sp0c;
    u16 cmd;
    s32 chk;
    u16 val;

    if (func_020bfecc((s32) arg0) != 0) {
        switch (((Obj *) data_02155660)->unk_24) {
            case 1:
            case 2:
                if (((Obj *) data_02155660)->unk_30 == 0) {
                    ((Obj *) data_02155660)->unk_30 = 1;
                }
                return;
            case 3:
                switch (arg0->unk_08) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 8:
                        break;
                    case 7:
                        temp_r1 = M2C_FIELD(data_02155660, M2C_UNK(**)(s32), 0x18);
                        if (temp_r1 != NULL) {
                            temp_r1((s32) arg0);
                        }
                        if (((Obj *) data_02155660)->unk_20 == 3) {
                            return;
                        }
                        sp0c = func_020645f0(5, (s32) func_020bd758, 0);
                        if (sp0c != 0) {
                            return;
                        }
                        func_020bfd2c((M2C_UNK) func_020bd8fc, ((Obj *) data_02155660)->unk_10,
                                      (u16) ((Obj *) data_02155660)->unk_0c, ((Obj *) data_02155660)->unk_08,
                                      (u16) ((Obj *) data_02155660)->unk_04, 0, &sp0c);
                        return;
                    case 9:
                        if (((Obj *) data_02155660)->unk_2c == 1) {
                            return;
                        }
                        ((Obj *) data_02155660)->unk_2c = 1;
                        ((Obj *) data_02155660)->unk_28 = 0x14;
                        ((Obj *) data_02155660)->unk_2a = 0xC;
                        return;
                }
                break;
            default:
                return;
        }
    } else {
        if (((Obj *) data_02155660)->unk_40 == 1) {
            if (((Obj *) data_02155660)->unk_30 == 0) {
                ((Obj *) data_02155660)->unk_30 = 1;
            }
            return;
        }
        cmd = arg0->unk_02;
        if (cmd == 0xB) {
            chk = ((Obj *) data_02155660)->unk_2c;
            val = arg0->unk_00;
            if (chk == 1) {
                return;
            }
            ((Obj *) data_02155660)->unk_2c = 1;
            ((Obj *) data_02155660)->unk_28 = cmd;
            ((Obj *) data_02155660)->unk_2a = val;
            return;
        }
        if (cmd == 0xC) {
            chk = ((Obj *) data_02155660)->unk_2c;
            val = arg0->unk_00;
            if (chk == 1) {
                return;
            }
            ((Obj *) data_02155660)->unk_2c = 1;
            ((Obj *) data_02155660)->unk_28 = cmd;
            ((Obj *) data_02155660)->unk_2a = val;
            return;
        }
        if (cmd != 1) {
            return;
        }
        chk = ((Obj *) data_02155660)->unk_2c;
        val = arg0->unk_00;
        if (chk == 1) {
            return;
        }
        ((Obj *) data_02155660)->unk_2c = 1;
        ((Obj *) data_02155660)->unk_28 = cmd;
        ((Obj *) data_02155660)->unk_2a = val;
    }
}
