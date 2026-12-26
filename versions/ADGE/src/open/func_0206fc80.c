#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u16 unk_08;
    u16 unk_0a;
} Obj;

extern int data_0214f574;

M2C_UNK func_02080c28(void);
void func_02080c3c(M2C_UNK);
s32 func_02070118(void);

s32 func_0206fc80(u32 mask) {
    s32 i;
    s32 ret;
    s32 state;
    Obj *p;
    u16 bit;
    void (*h)(u8 *);

    ret   = 0;
    state = func_02080c28();
    if (data_0214f574 == 1) {
        p = (Obj *) ((u8 *) func_02070118());
        if (*(u32 *) (u8 *) p != 0) {
            for (i = 0; i < 0x10; i++) {
                bit = (u16) (1 << i);
                if (mask & (p->unk_08 & bit)) {
                    u16 *flags = (u16 *) ((u8 *) p + 8);

                    ret                = 1;
                    *flags             = *flags & ~bit;
                    p->unk_04   = 0x10;
                    p->unk_0a = bit;
                    h                  = *(void (**)(u8 *))((u8 *) p + 0x10);
                    if (h != 0) {
                        h((u8 *) p);
                    }
                }
            }
            *(u32 *) (u8 *) p = 0;
        }
    }
    func_02080c3c(state);
    return ret;
}
