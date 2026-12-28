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
extern void func_020d8a50(void *arg0, s32 arg1);
extern s32 func_020e8818(void);
extern void func_020e8578(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_020910b0(void);
extern void func_020ef63c(s32 arg0, s32 arg1, s32 arg2);
extern void func_020f2d7c(s32 arg0);
void func_020f3ff4(s32 arg0) {
    Obj *tab;
    s32 buf[3];
    s32 i;
    s32 r;

    tab = (Obj *) ((s32 *) (data_0215b8b4 + 0x53f8));
    if (tab->unk_28 != 0) {
        func_020d8a50((void *) (arg0 + 8), tab->unk_00);
        func_020d8a50((void *) (arg0 + 0x30), tab->unk_04);
        func_020d8a50((void *) (arg0 + 0x58), tab->unk_08);
        if (func_020e8818() == 0) {
            func_020d8a50((void *) (arg0 + 0x80), tab->unk_0c);
            func_020d8a50((void *) (arg0 + 0xA8), tab->unk_10);
        }
    }
    func_020e8578(2, 0x11, 0x12, 0xFFFF);
    r = func_020910b0();
    for (i = 0; i < 3; i++) {
        buf[i] = 0;
    }
    if (r >= 0 && r < 3) {
        buf[r] = 1;
    }
    func_020ef63c(2, 0xD, buf[0]);
    func_020ef63c(2, 0xE, buf[1]);
    func_020ef63c(2, 0xF, buf[2]);
    func_020f2d7c(0xD);
}
