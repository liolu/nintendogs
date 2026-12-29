#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
    u16 unk_20;
    u8 unk_22[0x1ce];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x18];
    s32 unk_214;
} Obj;

void func_0206d43c(void *, s32);
void *func_02003844(s32, s32);
void func_0208e568(void *, s32, const char *);
s32 func_020a8868(void *, void *);
void func_020ff32c(void *, s16, void (*)(void *));
s32 func_02118dc0(s32);
void func_02118d1c(s32, void *);
extern M2C_UNK func_021103ec;
extern M2C_UNK func_0210ff3c;
extern M2C_UNK func_0211048c;
void func_0210f710(void *);

void func_02110498(Obj *arg0, M2C_UNK arg1) {
    s32 *p;
    s32 i;
    u8 *base;

    func_0206d43c(arg0, 0x32);
    arg0->unk_1f4 = &func_021103ec;
    arg0->unk_1f8 = &func_0210ff3c;
    arg0->unk_1f0 = &func_0211048c;
    arg0->unk_214 = (s32) func_02003844(arg1, 0x234);
    p             = (s32 *) arg0->unk_214;
    if (arg0 != 0) {
        base = (u8 *) (M2C_FIELD(arg0->unk_1c, s32 *, 0x8) + 0x40);
        for (i = 0; i < 7; i++) {
            u32 buf[4];

            buf[0] = 0;
            buf[1] = 0;
            buf[2] = 0;
            buf[3] = 0;
            func_0208e568(buf, 0x10, data_02146b44[i]);
            p[i + 1] = func_020a8868(base, buf);
            func_020ff32c(arg0, (s16) p[i + 1], func_0210f710);
        }
    }
    p[0] = func_02118dc0(0x21);
    func_02118d1c(0x21, arg0);
    arg0->unk_20 |= 0x10;
}
