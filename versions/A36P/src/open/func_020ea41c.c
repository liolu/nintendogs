#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;
void func_020ea508(void *);
void func_020c8bd4(void *);
void func_020c8ae8(void *, s32, s32, s32, s32, s32, s32);
s32 func_020c8164(u16, s32);
void func_020c6300(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_020ea704(void);
void func_020ea69c(void);
void func_020ea658(void);
void func_020ea654(void);
M2C_UNK func_0210948c(void);
s32 func_02085cb8(s32);
s32 func_02085cc0(s32);
void func_0207c910(s32, s32, s32, s32);
void func_020c5fec(s32);
void func_020eaa20(s32);
void func_020ea41c(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            func_020ea508(arg0);
            break;
        case 2:
            func_020c8bd4(arg0);
            break;
        case 3:
            func_020c8ae8(arg0, 0x40, 0x40, 0x60, 0x1EC, 0x802, 4);
            func_020c6300(arg0, arg0->unk_f8, 0, 0, func_020c8164(arg0->unk_a0, arg0->unk_f8), &func_020ea704, &func_020ea69c,
                          0, &func_020ea658, &func_020ea654);
            break;
        case 0:
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            break;
    }
}
