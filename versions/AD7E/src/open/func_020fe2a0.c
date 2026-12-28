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

void func_02092c80(void *, s32);
void *func_02003928(s32, s32);
void func_0205f0c0(void *, s32, const char *);
s32 func_02078914(void *, void *);
void func_020b6354(void *, s16, void (*)(void *));
s32 func_02106c74(s32);
void func_02106bd0(s32, void *);
extern M2C_UNK func_020fe1f4;
extern M2C_UNK func_020fdd44;
extern M2C_UNK func_020fe294;
void func_020fd518(void *);

void func_020fe2a0(Obj *arg0, M2C_UNK arg1) {
    s32 *p;
    s32 i;
    u8 *base;

    func_02092c80(arg0, 0x32);
    arg0->unk_1f4 = &func_020fe1f4;
    arg0->unk_1f8 = &func_020fdd44;
    arg0->unk_1f0 = &func_020fe294;
    arg0->unk_214 = (s32) func_02003928(arg1, 0x234);
    p             = (s32 *) arg0->unk_214;
    if (arg0 != 0) {
        base = (u8 *) (M2C_FIELD(arg0->unk_1c, s32 *, 0x8) + 0x40);
        for (i = 0; i < 7; i++) {
            u32 buf[4];

            buf[0] = 0;
            buf[1] = 0;
            buf[2] = 0;
            buf[3] = 0;
            func_0205f0c0(buf, 0x10, data_0214a8fc[i]);
            p[i + 1] = func_02078914(base, buf);
            func_020b6354(arg0, (s16) p[i + 1], func_020fd518);
        }
    }
    p[0] = func_02106c74(0x21);
    func_02106bd0(0x21, arg0);
    arg0->unk_20 |= 0x10;
}
