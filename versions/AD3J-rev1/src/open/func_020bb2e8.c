#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern void func_02003d1c(s32);
extern void func_ov005_021605ac(s32);
extern void func_020afa0c(s32);
void func_020bdb00(M2C_UNK);
void func_020af728(M2C_UNK);
M2C_UNK func_020a3a70(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003964(void);                        /* extern */
void func_020a43f8(void);                           /* extern */
s32 func_021060cc(M2C_UNK);
void func_020b8b0c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020bb2e8(void) {
    s32 v;

    func_02003d1c(0x10);
    func_ov005_021605ac(1);
    v = ((Obj *) data_02153740)->unk_a8;
    if (v == 7) {
        func_020afa0c(0);
        return;
    }
    if (v == 8) {
        func_020afa0c(1);
    }
}
