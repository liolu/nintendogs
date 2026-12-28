#include "m2c.h"

#include "globals.h"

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
extern M2C_UNK func_020d63d4;
M2C_UNK func_02002e50();
M2C_UNK func_02002e48();
M2C_UNK func_020038a8();
M2C_UNK func_020d9c50();
M2C_UNK func_0210aee4();
M2C_UNK func_020d9cb4();
M2C_UNK func_020d91bc();
M2C_UNK func_02002fc0();
M2C_UNK func_02002e60();
M2C_UNK func_020d9624();
M2C_UNK func_020d9844();
M2C_UNK func_020d9104();
M2C_UNK func_020d2b28();
M2C_UNK func_020d9c3c();
s32 func_020e5984(Obj *arg0) {
    s32 ret;
    s32 again;
    s32 h;
    Unk1 *obj;
    s16 v;
    u32 msg;
    u8 buf[0x20];

    ret           = 0;
    v             = arg0->unk_06;
    again         = 1;
    h             = func_02002e48(func_02002e50());
    obj           = (Unk1 *) ((s32 *) func_020038a8((s32 *) h, 0x2324));
    obj->unk_00   = 1;
    obj->unk_02   = v;
    obj->unk_04   = 0;
    data_02159ea8 = (u8 *) ((s32 *) obj);
    func_020d9c50(h);
    func_0210aee4();
    do {
        func_020d9cb4();
        func_020d91bc(arg0->unk_06);
        func_02002fc0(buf, &func_020d63d4);
        msg                                         = func_02002e60(buf, 0);
        ((Unk2 *) ((void *) data_02159ea8))->unk_00 = 0;
        ((Unk2 *) ((void *) data_02159ea8))->unk_04 = 0;
        switch (msg) {
            case 1:
                again = 0;
                break;
            case 6:
                func_020d9624(0, arg0->unk_06, arg0->unk_08);
                func_02002fc0(buf, &func_020d63d4);
                func_02002e60(buf, 0);
                break;
            case 9:
                again = 0;
                ret   = 1;
                break;
            case 0xE:
                func_020d9844(arg0->unk_06);
                func_02002fc0(buf, &func_020d63d4);
                func_02002e60(buf, 0);
                break;
            case 0x15:
                func_020d9104(arg0->unk_06);
                func_02002fc0(buf, &func_020d63d4);
                func_02002e60(buf, 0);
                ((Unk2 *) ((void *) data_02159ea8))->unk_04 = 1;
                break;
            case 0x12:
                func_020d2b28(0x15, 1);
                break;
        }
    } while (again != 0);
    func_020d9c3c();
    data_02159ea8 = (u8 *) 0;
    return ret;
}
