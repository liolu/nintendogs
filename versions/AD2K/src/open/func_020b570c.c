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
extern M2C_UNK func_020a6088;
M2C_UNK func_02085f8c();
M2C_UNK func_02085f84();
M2C_UNK func_020869ec();
M2C_UNK func_020a9904();
M2C_UNK func_0211cfbc();
M2C_UNK func_020a9968();
M2C_UNK func_020a8e70();
M2C_UNK func_020860fc();
M2C_UNK func_02085f9c();
M2C_UNK func_020a92d8();
M2C_UNK func_020a94f8();
M2C_UNK func_020a8db8();
M2C_UNK func_02098bac();
M2C_UNK func_020a98f0();
s32 func_020b570c(Obj *arg0) {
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
    h             = func_02085f84(func_02085f8c());
    obj           = (Unk1 *) ((s32 *) func_020869ec((s32 *) h, 0x2324));
    obj->unk_00   = 1;
    obj->unk_02   = v;
    obj->unk_04   = 0;
    data_0215ca68 = (u8 *) ((s32 *) obj);
    func_020a9904(h);
    func_0211cfbc();
    do {
        func_020a9968();
        func_020a8e70(arg0->unk_06);
        func_020860fc(buf, &func_020a6088);
        msg                                         = func_02085f9c(buf, 0);
        ((Unk2 *) ((void *) data_0215ca68))->unk_00 = 0;
        ((Unk2 *) ((void *) data_0215ca68))->unk_04 = 0;
        switch (msg) {
            case 1:
                again = 0;
                break;
            case 6:
                func_020a92d8(0, arg0->unk_06, arg0->unk_08);
                func_020860fc(buf, &func_020a6088);
                func_02085f9c(buf, 0);
                break;
            case 9:
                again = 0;
                ret   = 1;
                break;
            case 0xE:
                func_020a94f8(arg0->unk_06);
                func_020860fc(buf, &func_020a6088);
                func_02085f9c(buf, 0);
                break;
            case 0x15:
                func_020a8db8(arg0->unk_06);
                func_020860fc(buf, &func_020a6088);
                func_02085f9c(buf, 0);
                ((Unk2 *) ((void *) data_0215ca68))->unk_04 = 1;
                break;
            case 0x12:
                func_02098bac(0x15, 1);
                break;
        }
    } while (again != 0);
    func_020a98f0();
    data_0215ca68 = (u8 *) 0;
    return ret;
}
