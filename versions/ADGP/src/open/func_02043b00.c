#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7404];
    s32 unk_7404;
    s32 unk_7408;
    u8 unk_740c[0xc];
    s32 unk_7418;
    s32 unk_741c;
} Obj;
void func_0208f1b4(void *);
s32 func_0208f1f4(s32, s32);
void func_02043b00(s32 arg0) {
    s16 i;
    s32 e;
    Obj *base;

    i = 0;
    do {
        e = M2C_FIELD((u8 *) data_0214f384 + i * 4, s32 *, 0x48);
        if (e != 0) {
            func_0208f1b4((void *) (e + 0x98));
        }
        i = (s16) (i + 1);
    } while (i < 3);

    base           = (Obj *) data_0214f384;
    base->unk_7408 = func_0208f1f4(arg0, base->unk_7404);
    base           = (Obj *) data_0214f384;
    base->unk_741c = func_0208f1f4(arg0, base->unk_7418);
}
