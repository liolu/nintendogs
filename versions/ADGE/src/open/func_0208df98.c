#include "m2c.h"

typedef struct {
    u32 unk_00;
    u8 unk_04[0xfc];
    u32 unk_100;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;
extern u8 data_02154350[];
extern u8 data_02154330[];
s32 func_0208c9ac(void);
void func_02070f88(u8 *, s32);
s32 func_0208df98(s32 arg0) {
    u8 *p = data_02154350;
    s32 r;

    r                                  = func_0208c9ac();
    ((Obj *) data_02154330)->unk_08 = -1;
    if (((Unk1 *) p)->unk_00 != 0 && r == 0) {
        func_02070f88(p, arg0);
        ((Unk1 *) p)->unk_100 = 0;
        return 1;
    }
    return 0;
}
