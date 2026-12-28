#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02003e00(s32);
extern void func_ov006_021648b0(s32);
extern void func_021093dc(s32);
void func_02117f34(M2C_UNK);
void func_021090f8(M2C_UNK);
M2C_UNK func_020fc890(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003a48(void);                        /* extern */
void func_020fd244(void);                           /* extern */
s32 func_020bc458(M2C_UNK);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02115698(void) {
    s32 v;

    func_02003e00(0x10);
    func_ov006_021648b0(1);
    v = ((Obj *) data_0215bd78)->unk_a8;
    if (v == 7) {
        func_021093dc(0);
        return;
    }
    if (v == 8) {
        func_021093dc(1);
    }
}
