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
extern M2C_UNK func_0208cf74;
M2C_UNK func_02002dec();
M2C_UNK func_02002de4();
M2C_UNK func_02003844();
M2C_UNK func_020906ec();
M2C_UNK func_020c0cc4();
M2C_UNK func_02090750();
M2C_UNK func_0208fc58();
M2C_UNK func_02002f5c();
M2C_UNK func_02002dfc();
M2C_UNK func_020900c0();
M2C_UNK func_020902e0();
M2C_UNK func_0208fba0();
M2C_UNK func_020cd294();
M2C_UNK func_020906d8();
s32 func_0209c30c(Obj *arg0) {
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
    h             = func_02002de4(func_02002dec());
    obj           = (Unk1 *) ((s32 *) func_02003844((s32 *) h, 0x2324));
    obj->unk_00   = 1;
    obj->unk_02   = v;
    obj->unk_04   = 0;
    data_02153734 = (u8 *) ((s32 *) obj);
    func_020906ec(h);
    func_020c0cc4();
    do {
        func_02090750();
        func_0208fc58(arg0->unk_06);
        func_02002f5c(buf, &func_0208cf74);
        msg                                         = func_02002dfc(buf, 0);
        ((Unk2 *) ((void *) data_02153734))->unk_00 = 0;
        ((Unk2 *) ((void *) data_02153734))->unk_04 = 0;
        switch (msg) {
            case 1:
                again = 0;
                break;
            case 6:
                func_020900c0(0, arg0->unk_06, arg0->unk_08);
                func_02002f5c(buf, &func_0208cf74);
                func_02002dfc(buf, 0);
                break;
            case 9:
                again = 0;
                ret   = 1;
                break;
            case 0xE:
                func_020902e0(arg0->unk_06);
                func_02002f5c(buf, &func_0208cf74);
                func_02002dfc(buf, 0);
                break;
            case 0x15:
                func_0208fba0(arg0->unk_06);
                func_02002f5c(buf, &func_0208cf74);
                func_02002dfc(buf, 0);
                ((Unk2 *) ((void *) data_02153734))->unk_04 = 1;
                break;
            case 0x12:
                func_020cd294(0x15, 1);
                break;
        }
    } while (again != 0);
    func_020906d8();
    data_02153734 = (u8 *) 0;
    return ret;
}
