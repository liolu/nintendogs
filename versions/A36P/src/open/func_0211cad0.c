#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x47b0];
    s32 unk_4868;
    u8 unk_486c[0xc8ec];
    s32 unk_11158;
    u8 unk_1115c[0x4];
    u16 unk_11160;
} Obj;
s32 func_02003a60(void);
s32 func_0209406c(void);
void func_021036b4(void);
void func_020f153c(void);
void func_0211cad0(s32 arg0) {
    s32 *var_r4 = (s32 *) ((s8 *) arg0 + 0x1CC0);
    if (((Obj *) data_0215be48)->unk_11160 != 0) {
        return;
    }
    if (((Obj *) data_0215be48)->unk_b4 == 0x17) {
        if (func_02003a60() == 0) {
            return;
        }
        if (*var_r4 != 4 && *var_r4 != 3) {
            func_020f153c();
        }
        ((Obj *) data_0215be48)->unk_11158 = func_0209406c();
        func_021036b4();
        ((Obj *) data_0215be48)->unk_4868 = 1;
        return;
    }
    ((Obj *) data_0215be48)->unk_11158 = func_0209406c();
    func_021036b4();
    ((Obj *) data_0215be48)->unk_4868 = 1;
}
