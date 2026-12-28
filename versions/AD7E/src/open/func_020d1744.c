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
extern M2C_UNK func_020c20c0;
M2C_UNK func_02002ed0();
M2C_UNK func_02002ec8();
M2C_UNK func_02003928();
M2C_UNK func_020c593c();
M2C_UNK func_020f793c();
M2C_UNK func_020c59a0();
M2C_UNK func_020c4ea8();
M2C_UNK func_02003040();
M2C_UNK func_02002ee0();
M2C_UNK func_020c5310();
M2C_UNK func_020c5530();
M2C_UNK func_020c4df0();
M2C_UNK func_020be84c();
M2C_UNK func_020c5928();
s32 func_020d1744(Obj *arg0) {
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
    h             = func_02002ec8(func_02002ed0());
    obj           = (Unk1 *) ((s32 *) func_02003928((s32 *) h, 0x2324));
    obj->unk_00   = 1;
    obj->unk_02   = v;
    obj->unk_04   = 0;
    data_0215b8a8 = (u8 *) ((s32 *) obj);
    func_020c593c(h);
    func_020f793c();
    do {
        func_020c59a0();
        func_020c4ea8(arg0->unk_06);
        func_02003040(buf, &func_020c20c0);
        msg                                         = func_02002ee0(buf, 0);
        ((Unk2 *) ((void *) data_0215b8a8))->unk_00 = 0;
        ((Unk2 *) ((void *) data_0215b8a8))->unk_04 = 0;
        switch (msg) {
            case 1:
                again = 0;
                break;
            case 6:
                func_020c5310(0, arg0->unk_06, arg0->unk_08);
                func_02003040(buf, &func_020c20c0);
                func_02002ee0(buf, 0);
                break;
            case 9:
                again = 0;
                ret   = 1;
                break;
            case 0xE:
                func_020c5530(arg0->unk_06);
                func_02003040(buf, &func_020c20c0);
                func_02002ee0(buf, 0);
                break;
            case 0x15:
                func_020c4df0(arg0->unk_06);
                func_02003040(buf, &func_020c20c0);
                func_02002ee0(buf, 0);
                ((Unk2 *) ((void *) data_0215b8a8))->unk_04 = 1;
                break;
            case 0x12:
                func_020be84c(0x15, 1);
                break;
        }
    } while (again != 0);
    func_020c5928();
    data_0215b8a8 = (u8 *) 0;
    return ret;
}
