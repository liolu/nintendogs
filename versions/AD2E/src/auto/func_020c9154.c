#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Obj;

void func_020c9dfc(void);
void func_020c9ffc(M2C_UNK, M2C_UNK);

void func_020c9154(Obj *arg0) {
    arg0->unk_00                                  = 1;
    arg0->unk_02                                  = 0;
    M2C_FIELD((s32) arg0, void (**)(), 4)         = func_020c9dfc;
    M2C_FIELD((s32) arg0, void (**)(s32, s32), 8) = func_020c9ffc;
}
