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

void func_020bdd1c(void *, s32);
void *func_020038b8(s32, s32);
void func_0205f050(void *, s32, const char *);
s32 func_02078224(void *, void *);
void func_0208f86c(void *, s16, void (*)(void *));
s32 func_020f1300(s32);
void func_020f125c(s32, void *);
extern M2C_UNK func_020e8880;
extern M2C_UNK func_020e83d0;
extern M2C_UNK func_020e8920;
void func_020e7ba4(void *);

void func_020e892c(Obj *arg0, M2C_UNK arg1) {
    s32 *p;
    s32 i;
    u8 *base;

    func_020bdd1c(arg0, 0x32);
    arg0->unk_1f4 = &func_020e8880;
    arg0->unk_1f8 = &func_020e83d0;
    arg0->unk_1f0 = &func_020e8920;
    arg0->unk_214 = (s32) func_020038b8(arg1, 0x234);
    p             = (s32 *) arg0->unk_214;
    if (arg0 != 0) {
        base = (u8 *) (M2C_FIELD(arg0->unk_1c, s32 *, 0x8) + 0x40);
        for (i = 0; i < 7; i++) {
            u32 buf[4];

            buf[0] = 0;
            buf[1] = 0;
            buf[2] = 0;
            buf[3] = 0;
            func_0205f050(buf, 0x10, data_02144bb4[i]);
            p[i + 1] = func_02078224(base, buf);
            func_0208f86c(arg0, (s16) p[i + 1], func_020e7ba4);
        }
    }
    p[0] = func_020f1300(0x21);
    func_020f125c(0x21, arg0);
    arg0->unk_20 |= 0x10;
}
