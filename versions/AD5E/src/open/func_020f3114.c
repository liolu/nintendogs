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

void func_020a7924(void *, s32);
void *func_020038a8(s32, s32);
void func_0205ece8(void *, s32, const char *);
s32 func_0207837c(void *, void *);
void func_020ca7d8(void *, s16, void (*)(void *));
s32 func_020fbab4(s32);
void func_020fba10(s32, void *);
extern M2C_UNK func_020f3068;
extern M2C_UNK func_020f2bb8;
extern M2C_UNK func_020f3108;
void func_020f238c(void *);

void func_020f3114(Obj *arg0, M2C_UNK arg1) {
    s32 *p;
    s32 i;
    u8 *base;

    func_020a7924(arg0, 0x32);
    arg0->unk_1f4 = &func_020f3068;
    arg0->unk_1f8 = &func_020f2bb8;
    arg0->unk_1f0 = &func_020f3108;
    arg0->unk_214 = (s32) func_020038a8(arg1, 0x234);
    p             = (s32 *) arg0->unk_214;
    if (arg0 != 0) {
        base = (u8 *) (M2C_FIELD(arg0->unk_1c, s32 *, 0x8) + 0x40);
        for (i = 0; i < 7; i++) {
            u32 buf[4];

            buf[0] = 0;
            buf[1] = 0;
            buf[2] = 0;
            buf[3] = 0;
            func_0205ece8(buf, 0x10, data_021447fc[i]);
            p[i + 1] = func_0207837c(base, buf);
            func_020ca7d8(arg0, (s16) p[i + 1], func_020f238c);
        }
    }
    p[0] = func_020fbab4(0x21);
    func_020fba10(0x21, arg0);
    arg0->unk_20 |= 0x10;
}
