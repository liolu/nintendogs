#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    void *unk_04;
} Obj;
void *func_020038a8(s32, u32);
void func_0206cbf8(u32, void *, u32);
void func_020b777c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020cba74(M2C_UNK);
void func_0207ca98(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206cbc4(M2C_UNK, void *, M2C_UNK);
s32 func_020092e4(M2C_UNK, M2C_UNK);
void func_02003718(s32 *arg0);
void *func_02006cb4(s32 arg0, s32 arg1) {
    Obj *p;
    volatile s32 fill;

    p = (Obj *) ((u8 *) func_020038a8(arg0, 8));
    if ((u8 *) p != NULL) {
        p->unk_00   = (u16) arg1;
        p->unk_02   = 0;
        p->unk_04 = (void *) func_020038a8(arg0, arg1 << 3);
        p->unk_02   = 0;
        fill               = 0xC0;
        func_0206cbf8(fill, p->unk_04, p->unk_00 << 3);
    }
    return (u8 *) p;
}
