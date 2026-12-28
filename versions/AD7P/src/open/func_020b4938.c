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
extern M2C_UNK func_020a52b4;
M2C_UNK func_02002ed0();
M2C_UNK func_02002ec8();
M2C_UNK func_02003928();
M2C_UNK func_020a8b30();
M2C_UNK func_0211b1a4();
M2C_UNK func_020a8b94();
M2C_UNK func_020a809c();
M2C_UNK func_02003040();
M2C_UNK func_02002ee0();
M2C_UNK func_020a8504();
M2C_UNK func_020a8724();
M2C_UNK func_020a7fe4();
M2C_UNK func_02097ca4();
M2C_UNK func_020a8b1c();
s32 func_020b4938(Obj *arg0) {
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
    data_02159b40 = (u8 *) ((s32 *) obj);
    func_020a8b30(h);
    func_0211b1a4();
    do {
        func_020a8b94();
        func_020a809c(arg0->unk_06);
        func_02003040(buf, &func_020a52b4);
        msg                                         = func_02002ee0(buf, 0);
        ((Unk2 *) ((void *) data_02159b40))->unk_00 = 0;
        ((Unk2 *) ((void *) data_02159b40))->unk_04 = 0;
        switch (msg) {
            case 1:
                again = 0;
                break;
            case 6:
                func_020a8504(0, arg0->unk_06, arg0->unk_08);
                func_02003040(buf, &func_020a52b4);
                func_02002ee0(buf, 0);
                break;
            case 9:
                again = 0;
                ret   = 1;
                break;
            case 0xE:
                func_020a8724(arg0->unk_06);
                func_02003040(buf, &func_020a52b4);
                func_02002ee0(buf, 0);
                break;
            case 0x15:
                func_020a7fe4(arg0->unk_06);
                func_02003040(buf, &func_020a52b4);
                func_02002ee0(buf, 0);
                ((Unk2 *) ((void *) data_02159b40))->unk_04 = 1;
                break;
            case 0x12:
                func_02097ca4(0x15, 1);
                break;
        }
    } while (again != 0);
    func_020a8b1c();
    data_02159b40 = (u8 *) 0;
    return ret;
}
