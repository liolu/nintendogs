#include "m2c.h"

typedef struct {
    u8 unk_00[0x7404];
    s32 unk_7404;
    s32 unk_7408;
    u8 unk_740c[0xc];
    s32 unk_7418;
    s32 unk_741c;
} Obj;
extern void *data_0214da84;
void func_020ca368(void *);
s32 func_020ca3a8(s32, s32);
void func_020437e0(s32 arg0) {
    s16 i;
    s32 e;
    Obj *base;

    i = 0;
    do {
        e = M2C_FIELD((u8 *) data_0214da84 + i * 4, s32 *, 0x48);
        if (e != 0) {
            func_020ca368((void *) (e + 0x98));
        }
        i = (s16) (i + 1);
    } while (i < 3);

    base                           = (Obj *) data_0214da84;
    base->unk_7408 = func_020ca3a8(arg0, base->unk_7404);
    base                           = (Obj *) data_0214da84;
    base->unk_741c = func_020ca3a8(arg0, base->unk_7418);
}
