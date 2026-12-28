#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;
void func_020ffe7c(void *);
void func_0209db38(void *);
void func_0209da4c(void *, s32, s32, s32, s32, s32, s32);
s32 func_0209d0c8(u16, s32);
void func_0209b264(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);
void func_02100078(void);
void func_02100010(void);
void func_020fffcc(void);
void func_020fffc8(void);
M2C_UNK func_020e5ef8(void);
s32 func_0208644c(s32);
s32 func_02086454(s32);
void func_0207d000(s32, s32, s32, s32);
void func_0209af50(s32);
void func_02100394(s32);
void func_020ffd90(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            func_020ffe7c(arg0);
            break;
        case 2:
            func_0209db38(arg0);
            break;
        case 3:
            func_0209da4c(arg0, 0x40, 0x40, 0x60, 0x1EC, 0x802, 4);
            func_0209b264(arg0, arg0->unk_f8, 0, 0, func_0209d0c8(arg0->unk_a0, arg0->unk_f8), &func_02100078, &func_02100010,
                          0, &func_020fffcc, &func_020fffc8);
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
