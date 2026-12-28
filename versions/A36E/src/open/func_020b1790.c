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
extern M2C_UNK func_020a2254;
M2C_UNK func_02002e50();
M2C_UNK func_02002e48();
M2C_UNK func_020038a8();
M2C_UNK func_020a5b30();
M2C_UNK func_020f6f30();
M2C_UNK func_020a5b94();
M2C_UNK func_020a509c();
M2C_UNK func_02002fc0();
M2C_UNK func_02002e60();
M2C_UNK func_020a5504();
M2C_UNK func_020a5724();
M2C_UNK func_020a4fe4();
M2C_UNK func_02094ea4();
M2C_UNK func_020a5b1c();
s32 func_020b1790(Obj *arg0) {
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
    data_021538ec = (u8 *) ((s32 *) obj);
    func_020a5b30(h);
    func_020f6f30();
    do {
        func_020a5b94();
        func_020a509c(arg0->unk_06);
        func_02002fc0(buf, &func_020a2254);
        msg                                         = func_02002e60(buf, 0);
        ((Unk2 *) ((void *) data_021538ec))->unk_00 = 0;
        ((Unk2 *) ((void *) data_021538ec))->unk_04 = 0;
        switch (msg) {
            case 1:
                again = 0;
                break;
            case 6:
                func_020a5504(0, arg0->unk_06, arg0->unk_08);
                func_02002fc0(buf, &func_020a2254);
                func_02002e60(buf, 0);
                break;
            case 9:
                again = 0;
                ret   = 1;
                break;
            case 0xE:
                func_020a5724(arg0->unk_06);
                func_02002fc0(buf, &func_020a2254);
                func_02002e60(buf, 0);
                break;
            case 0x15:
                func_020a4fe4(arg0->unk_06);
                func_02002fc0(buf, &func_020a2254);
                func_02002e60(buf, 0);
                ((Unk2 *) ((void *) data_021538ec))->unk_04 = 1;
                break;
            case 0x12:
                func_02094ea4(0x15, 1);
                break;
        }
    } while (again != 0);
    func_020a5b1c();
    data_021538ec = (u8 *) 0;
    return ret;
}
