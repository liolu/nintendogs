#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x47b4];
    s32 unk_4868;
    u8 unk_486c[0xc8ec];
    s32 unk_11158;
    u8 unk_1115c[0x4];
    u16 unk_11160;
} Obj;
s32 func_02003ad0(void);
s32 func_02093fd8(void);
void func_0210397c(void);
void func_020f1828(void);
void func_0211d268(s32 arg0) {
    s32 *var_r4 = (s32 *) ((s8 *) arg0 + 0x1cc4);
    if (((Obj *) data_0215bd78)->unk_11160 != 0) {
        return;
    }
    if (((Obj *) data_0215bd78)->unk_b4 == 0x17) {
        if (func_02003ad0() == 0) {
            return;
        }
        if (*var_r4 != 4 && *var_r4 != 3) {
            func_020f1828();
        }
        ((Obj *) data_0215bd78)->unk_11158 = func_02093fd8();
        func_0210397c();
        ((Obj *) data_0215bd78)->unk_4868 = 1;
        return;
    }
    ((Obj *) data_0215bd78)->unk_11158 = func_02093fd8();
    func_0210397c();
    ((Obj *) data_0215bd78)->unk_4868 = 1;
}
