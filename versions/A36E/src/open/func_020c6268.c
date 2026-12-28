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

void func_02104f8c(void *, s32);
void *func_020038a8(s32, s32);
void func_0205ebd4(void *, s32, const char *);
s32 func_02077b18(void *, void *);
void func_0208cf84(void *, s16, void (*)(void *));
s32 func_020cebe0(s32);
void func_020ceb3c(s32, void *);
extern M2C_UNK func_020c61bc;
extern M2C_UNK func_020c5d0c;
extern M2C_UNK func_020c625c;
void func_020c54e0(void *);

void func_020c6268(Obj *arg0, M2C_UNK arg1) {
    s32 *p;
    s32 i;
    u8 *base;

    func_02104f8c(arg0, 0x32);
    arg0->unk_1f4 = &func_020c61bc;
    arg0->unk_1f8 = &func_020c5d0c;
    arg0->unk_1f0 = &func_020c625c;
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
            func_0205ebd4(buf, 0x10, data_0213f418[i]);
            p[i + 1] = func_02077b18(base, buf);
            func_0208cf84(arg0, (s16) p[i + 1], func_020c54e0);
        }
    }
    p[0] = func_020cebe0(0x21);
    func_020ceb3c(0x21, arg0);
    arg0->unk_20 |= 0x10;
}
