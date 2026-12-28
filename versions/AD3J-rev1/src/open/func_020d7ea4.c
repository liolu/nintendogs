#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x14];
    u16 unk_a6;
    u8 unk_a8[0x18];
    u32 unk_c0;
} Obj;

void func_021077d8(void *arg0);
void func_021077e8(void *arg0);
void func_0210916c(void *arg0);

void func_020d7ea4(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
            func_021077d8(arg0);
            break;
        case 1:
            func_021077e8(arg0);
            arg0->unk_c0 = 0x1806;
            arg0->unk_a6 = 1;
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            func_0210916c(arg0);
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 8:
            break;
    }
}
