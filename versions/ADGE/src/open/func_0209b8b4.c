#include "m2c.h"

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
s32 func_02003a50(void);
s32 func_020cef48(void);
void func_020dce6c(void);
void func_0210320c(void);
extern void *data_02159e70;
void func_0209b8b4(s32 arg0) {
    s32 *var_r4 = (s32 *) ((s8 *) arg0 + 0x1CC0);
    if (((Obj *) data_02159e70)->unk_11160 != 0) {
        return;
    }
    if (((Obj *) data_02159e70)->unk_b4 == 0x17) {
        if (func_02003a50() == 0) {
            return;
        }
        if (*var_r4 != 4 && *var_r4 != 3) {
            func_0210320c();
        }
        ((Obj *) data_02159e70)->unk_11158 = func_020cef48();
        func_020dce6c();
        ((Obj *) data_02159e70)->unk_4868 = 1;
        return;
    }
    ((Obj *) data_02159e70)->unk_11158 = func_020cef48();
    func_020dce6c();
    ((Obj *) data_02159e70)->unk_4868 = 1;
}
