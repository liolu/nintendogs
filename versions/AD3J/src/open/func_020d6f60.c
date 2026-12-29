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
extern M2C_UNK func_020c7f98;
M2C_UNK func_02002dec();
M2C_UNK func_02002de4();
M2C_UNK func_02003844();
M2C_UNK func_020cb648();
M2C_UNK func_020fb254();
M2C_UNK func_020cb6ac();
M2C_UNK func_020cabb4();
M2C_UNK func_02002f5c();
M2C_UNK func_02002dfc();
M2C_UNK func_020cb01c();
M2C_UNK func_020cb23c();
M2C_UNK func_020caafc();
M2C_UNK func_021070b4();
M2C_UNK func_020cb634();
s32 func_020d6f60(Obj *arg0) {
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
    data_021554dc = (u8 *) ((s32 *) obj);
    func_020cb648(h);
    func_020fb254();
    do {
        func_020cb6ac();
        func_020cabb4(arg0->unk_06);
        func_02002f5c(buf, &func_020c7f98);
        msg                                         = func_02002dfc(buf, 0);
        ((Unk2 *) ((void *) data_021554dc))->unk_00 = 0;
        ((Unk2 *) ((void *) data_021554dc))->unk_04 = 0;
        switch (msg) {
            case 1:
                again = 0;
                break;
            case 6:
                func_020cb01c(0, arg0->unk_06, arg0->unk_08);
                func_02002f5c(buf, &func_020c7f98);
                func_02002dfc(buf, 0);
                break;
            case 9:
                again = 0;
                ret   = 1;
                break;
            case 0xE:
                func_020cb23c(arg0->unk_06);
                func_02002f5c(buf, &func_020c7f98);
                func_02002dfc(buf, 0);
                break;
            case 0x15:
                func_020caafc(arg0->unk_06);
                func_02002f5c(buf, &func_020c7f98);
                func_02002dfc(buf, 0);
                ((Unk2 *) ((void *) data_021554dc))->unk_04 = 1;
                break;
            case 0x12:
                func_021070b4(0x15, 1);
                break;
        }
    } while (again != 0);
    func_020cb634();
    data_021554dc = (u8 *) 0;
    return ret;
}
