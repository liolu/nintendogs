#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x14];
    u16 unk_a6;
    u8 unk_a8[0x16c];
    u32 unk_214;
} Obj;

void func_021077d8(void *arg0);
void func_020d29b8(void *arg0);

extern void func_021077d8(void *);
extern void func_020d29b8(void *);
void func_020d2950(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
            func_021077d8(arg0);
            break;
        case 2:
            func_020d29b8(arg0);
            break;
        case 1:
            M2C_FIELD(arg0->unk_214, u16 *, 0x10) = 0;
            arg0->unk_a6                          = 2;
            break;
        case 3:
            break;
    }
}
