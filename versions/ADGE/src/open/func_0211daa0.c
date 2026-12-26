#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    u16 unk_04;
} Unk2;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;
extern void *data_0215a078;
extern M2C_UNK func_0210e4f0;
M2C_UNK func_02002e50();
M2C_UNK func_02002e48();
M2C_UNK func_020038a8();
M2C_UNK func_02111d6c();
M2C_UNK func_020f3cd0();
M2C_UNK func_02111dd0();
M2C_UNK func_021112d8();
M2C_UNK func_02002fc0();
M2C_UNK func_02002e60();
M2C_UNK func_02111740();
M2C_UNK func_02111960();
M2C_UNK func_02111220();
M2C_UNK func_020d2b28();
M2C_UNK func_02111d58();
s32 func_0211daa0(Obj *arg0) {
    s32 ret;
    s32 again;
    s32 h;
    Unk1 *obj;
    s16 v;
    u32 msg;
    u8 buf[0x20];

    ret                      = 0;
    v                        = arg0->unk_06;
    again                    = 1;
    h                        = func_02002e48(func_02002e50());
    obj                      = (Unk1 *) ((s32 *) func_020038a8((s32 *) h, 0x2324));
    obj->unk_00 = 1;
    obj->unk_02 = v;
    obj->unk_04 = 0;
    data_0215a078            = (s32 *) obj;
    func_02111d6c(h);
    func_020f3cd0();
    do {
        func_02111dd0();
        func_021112d8(arg0->unk_06);
        func_02002fc0(buf, &func_0210e4f0);
        msg                                = func_02002e60(buf, 0);
        ((Unk2 *) data_0215a078)->unk_00 = 0;
        ((Unk2 *) data_0215a078)->unk_04 = 0;
        switch (msg) {
            case 1:
                again = 0;
                break;
            case 6:
                func_02111740(0, arg0->unk_06, arg0->unk_08);
                func_02002fc0(buf, &func_0210e4f0);
                func_02002e60(buf, 0);
                break;
            case 9:
                again = 0;
                ret   = 1;
                break;
            case 0xE:
                func_02111960(arg0->unk_06);
                func_02002fc0(buf, &func_0210e4f0);
                func_02002e60(buf, 0);
                break;
            case 0x15:
                func_02111220(arg0->unk_06);
                func_02002fc0(buf, &func_0210e4f0);
                func_02002e60(buf, 0);
                ((Unk2 *) data_0215a078)->unk_04 = 1;
                break;
            case 0x12:
                func_020d2b28(0x15, 1);
                break;
        }
    } while (again != 0);
    func_02111d58();
    data_0215a078 = 0;
    return ret;
}
