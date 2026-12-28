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
extern M2C_UNK func_020a5034;
M2C_UNK func_02002e60();
M2C_UNK func_02002e58();
M2C_UNK func_020038b8();
M2C_UNK func_020a88b0();
M2C_UNK func_0211a994();
M2C_UNK func_020a8914();
M2C_UNK func_020a7e1c();
M2C_UNK func_02002fd0();
M2C_UNK func_02002e70();
M2C_UNK func_020a8284();
M2C_UNK func_020a84a4();
M2C_UNK func_020a7d64();
M2C_UNK func_02097a10();
M2C_UNK func_020a889c();
s32 func_020b46b0(Obj *arg0) {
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
    h             = func_02002e58(func_02002e60());
    obj           = (Unk1 *) ((s32 *) func_020038b8((s32 *) h, 0x2324));
    obj->unk_00   = 1;
    obj->unk_02   = v;
    obj->unk_04   = 0;
    data_021592bc = (u8 *) ((s32 *) obj);
    func_020a88b0(h);
    func_0211a994();
    do {
        func_020a8914();
        func_020a7e1c(arg0->unk_06);
        func_02002fd0(buf, &func_020a5034);
        msg                                         = func_02002e70(buf, 0);
        ((Unk2 *) ((void *) data_021592bc))->unk_00 = 0;
        ((Unk2 *) ((void *) data_021592bc))->unk_04 = 0;
        switch (msg) {
            case 1:
                again = 0;
                break;
            case 6:
                func_020a8284(0, arg0->unk_06, arg0->unk_08);
                func_02002fd0(buf, &func_020a5034);
                func_02002e70(buf, 0);
                break;
            case 9:
                again = 0;
                ret   = 1;
                break;
            case 0xE:
                func_020a84a4(arg0->unk_06);
                func_02002fd0(buf, &func_020a5034);
                func_02002e70(buf, 0);
                break;
            case 0x15:
                func_020a7d64(arg0->unk_06);
                func_02002fd0(buf, &func_020a5034);
                func_02002e70(buf, 0);
                ((Unk2 *) ((void *) data_021592bc))->unk_04 = 1;
                break;
            case 0x12:
                func_02097a10(0x15, 1);
                break;
        }
    } while (again != 0);
    func_020a889c();
    data_021592bc = (u8 *) 0;
    return ret;
}
