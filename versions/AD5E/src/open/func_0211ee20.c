#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02003d80(s32);
extern void func_ov006_02162a50(s32);
extern void func_021132e0(s32);
void func_0212165c(M2C_UNK);
void func_02112ffc(M2C_UNK);
M2C_UNK func_02106c68(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020039c8(void);                        /* extern */
void func_0210761c(void);                           /* extern */
s32 func_020a5d54(M2C_UNK);
void func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211ee20(void) {
    s32 v;

    func_02003d80(0x10);
    func_ov006_02162a50(1);
    v = ((Obj *) data_02159f08)->unk_a8;
    if (v == 7) {
        func_021132e0(0);
        return;
    }
    if (v == 8) {
        func_021132e0(1);
    }
}
