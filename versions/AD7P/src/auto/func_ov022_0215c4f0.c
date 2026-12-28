#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x80];
    u16 unk_80;
    u16 unk_82;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

void func_0208eabc(void *, u32);

void func_ov022_0215c4f0(Unk1 *arg0) {
    u32 var_r1;

    if ((u16) (((Obj *) &data_0214f800)->unk_02 & 0x40) != 0) {
        arg0->unk_80 = (u16) (arg0->unk_80 + 0x100);
        if (arg0->unk_80 == 0x4000) {
            arg0->unk_80 = 0x3F00U;
        }
    }
    if ((u16) (((Obj *) &data_0214f800)->unk_02 & 0x80) != 0) {
        arg0->unk_80 = (u16) (arg0->unk_80 - 0x100);
        if (arg0->unk_80 == 0xC000) {
            arg0->unk_80 = 0xC100U;
        }
    }
    if ((u16) (((Obj *) &data_0214f800)->unk_02 & 0x20) != 0) {
        arg0->unk_82 = (u16) (arg0->unk_82 - 0x200);
    }
    var_r1 = (u16) (((Obj *) &data_0214f800)->unk_02 & 0x10);
    if (var_r1 != 0) {
        var_r1       = arg0->unk_82 + 0x200;
        arg0->unk_82 = var_r1;
    }
    func_0208eabc(arg0, var_r1);
}
