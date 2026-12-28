#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02003e00(s32);
extern void func_ov006_021647f0(s32);
extern void func_020e5b74(s32);
void func_020f46cc(M2C_UNK);
void func_020e5890(M2C_UNK);
M2C_UNK func_020d9074(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003a48(void);                        /* extern */
void func_020d9a28(void);                           /* extern */
s32 func_020910b0(M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f1e30(void) {
    s32 v;

    func_02003e00(0x10);
    func_ov006_021647f0(1);
    v = ((Obj *) data_0215b8b4)->unk_a8;
    if (v == 7) {
        func_020e5b74(0);
        return;
    }
    if (v == 8) {
        func_020e5b74(1);
    }
}
