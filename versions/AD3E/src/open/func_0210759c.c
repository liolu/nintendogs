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
extern void func_020ecc78(void *arg0, s32 arg1);
extern s32 func_020fc51c(void);
extern void func_020fc27c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_020a5d54(void);
extern void func_02102c14(s32 arg0, s32 arg1, s32 arg2);
extern void func_02106324(s32 arg0);
void func_0210759c(s32 arg0) {
    Obj *tab;
    s32 buf[3];
    s32 i;
    s32 r;

    tab = (Obj *) ((s32 *) (data_02159eb4 + 0x53F4));
    if (tab->unk_28 != 0) {
        func_020ecc78((void *) (arg0 + 8), tab->unk_00);
        func_020ecc78((void *) (arg0 + 0x30), tab->unk_04);
        func_020ecc78((void *) (arg0 + 0x58), tab->unk_08);
        if (func_020fc51c() == 0) {
            func_020ecc78((void *) (arg0 + 0x80), tab->unk_0c);
            func_020ecc78((void *) (arg0 + 0xA8), tab->unk_10);
        }
    }
    func_020fc27c(2, 0x11, 0x12, 0xFFFF);
    r = func_020a5d54();
    for (i = 0; i < 3; i++) {
        buf[i] = 0;
    }
    if (r >= 0 && r < 3) {
        buf[r] = 1;
    }
    func_02102c14(2, 0xD, buf[0]);
    func_02102c14(2, 0xE, buf[1]);
    func_02102c14(2, 0xF, buf[2]);
    func_02106324(0xD);
}
