#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x17a];
    s32 *unk_214;
} Obj;
extern s32 func_01ffd77c(s16);
extern void func_020bff54(void *, void *);
extern void func_020c1bfc(void *, void *, void *);
extern void func_020c1a10(void *);
extern void func_020c1840(void *);
extern s32 func_0202f2b4(s32);
extern s32 func_0202f2a8(s32);
extern void func_020c6fc0(void *);
extern void func_020c7084(void *);
void func_020c1620(Obj *arg0) {
    u8 buf[16];
    Unk1 *var_r5;
    s32 var_r4;

    var_r5 = (Unk1 *) (arg0->unk_214);
    var_r4 = func_01ffd77c(arg0->unk_98);
    func_020bff54(arg0, buf);
    if (var_r5->unk_1c == 0) {
        func_020c1bfc(arg0, NULL, buf);
    } else {
        func_020c1bfc(arg0, buf, NULL);
    }
    func_020c1a10(arg0);
    func_020c1840(arg0);
    if (func_0202f2b4(var_r4) != 0) {
        return;
    }
    if (func_0202f2a8(var_r4) != 0) {
        func_020c6fc0(arg0);
        return;
    }
    func_020c7084(arg0);
}
