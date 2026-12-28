/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x14];
    s32 unk_28;
} Obj;
extern void func_020fcfe8(void *arg0, s32 arg1);
extern s32 func_0210cad4(void);
extern void func_0210c834(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_020bd214(void);
extern void func_02114cec(s32 arg0, s32 arg1, s32 arg2);
extern void func_02118418(s32 arg0);
void func_02119690(s32 arg0) {
    Obj *tab;
    s32 buf[3];
    s32 i;
    s32 r;

    tab = (Obj *) ((s32 *) (data_0215ec98 + 0x5400));
    if (tab->unk_28 != 0) {
        func_020fcfe8((void *) (arg0 + 8), tab->unk_00);
        func_020fcfe8((void *) (arg0 + 0x30), tab->unk_04);
        func_020fcfe8((void *) (arg0 + 0x58), tab->unk_08);
        if (func_0210cad4() == 0) {
            func_020fcfe8((void *) (arg0 + 0x80), tab->unk_0c);
            func_020fcfe8((void *) (arg0 + 0xA8), tab->unk_10);
        }
    }
    func_0210c834(2, 0x11, 0x12, 0xFFFF);
    r = func_020bd214();
    for (i = 0; i < 3; i++) {
        buf[i] = 0;
    }
    if (r >= 0 && r < 3) {
        buf[r] = 1;
    }
    func_02114cec(2, 0xD, buf[0]);
    func_02114cec(2, 0xE, buf[1]);
    func_02114cec(2, 0xF, buf[2]);
    func_02118418(0xD);
}
