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

void func_020bede4(void *, s32);
void *func_020869ec(s32, s32);
void func_0205a120(void *, s32, const char *);
s32 func_02073974(void *, void *);
void func_0209006c(void *, s16, void (*)(void *));
s32 func_020f23a8(s32);
void func_020f2304(s32, void *);
extern M2C_UNK func_020e9928;
extern M2C_UNK func_020e9478;
extern M2C_UNK func_020e99c8;
void func_020e8c4c(void *);

void func_020e99d4(Obj *arg0, M2C_UNK arg1) {
    s32 *p;
    s32 i;
    u8 *base;

    func_020bede4(arg0, 0x32);
    arg0->unk_1f4 = &func_020e9928;
    arg0->unk_1f8 = &func_020e9478;
    arg0->unk_1f0 = &func_020e99c8;
    arg0->unk_214 = (s32) func_020869ec(arg1, 0x234);
    p             = (s32 *) arg0->unk_214;
    if (arg0 != 0) {
        base = (u8 *) (M2C_FIELD(arg0->unk_1c, s32 *, 0x8) + 0x40);
        for (i = 0; i < 7; i++) {
            u32 buf[4];

            buf[0] = 0;
            buf[1] = 0;
            buf[2] = 0;
            buf[3] = 0;
            func_0205a120(buf, 0x10, data_02146e10[i]);
            p[i + 1] = func_02073974(base, buf);
            func_0209006c(arg0, (s16) p[i + 1], func_020e8c4c);
        }
    }
    p[0] = func_020f23a8(0x21);
    func_020f2304(0x21, arg0);
    arg0->unk_20 |= 0x10;
}
