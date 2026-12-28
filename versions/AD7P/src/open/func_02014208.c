#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;

extern char data_0214fc88[];
void func_0203e93c(void *, s32, s16);

void func_02014208(Obj *arg0, s32 arg1) {
    u32 *rng;
    u32 seed;
    u16 r;

    if (arg1 != 0) {
        rng  = *(u32 **) data_0214fc88;
        seed = *rng * 0x10DCD + 1;
        r    = (u16) ((u16) seed * 30u >> 16);
        *rng = seed;
        switch (r) {
            case 0:
            case 1:
            case 2:
                func_0203e93c(arg0, 1, 0x15);
                return;
            case 3:
            case 4:
            case 5:
                func_0203e93c(arg0, 1, 0x16);
                return;
            case 6:
                func_0203e93c(arg0, 1, 0x17);
                return;
            case 7:
                arg0->unk_12e = 0;
                return;
            case 8:
                arg0->unk_12e = 0x800;
                return;
            case 9:
                arg0->unk_12e = 0xF800;
                return;
            default:
                goto end;
        }
    }
    func_0203e93c(arg0, 1, 0);
    arg0->unk_12e = 0;
end:
}
