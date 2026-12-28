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
extern s32 func_01ffdb08(s16);
extern void func_02093df0(void *, void *);
extern void func_02095a98(void *, void *, void *);
extern void func_020958ac(void *);
extern void func_020956dc(void *);
extern s32 func_02034254(s32);
extern s32 func_02034248(s32);
extern void func_0209ae5c(void *);
extern void func_0209af20(void *);
void func_020954bc(Obj *arg0) {
    u8 buf[16];
    Unk1 *var_r5;
    s32 var_r4;

    var_r5 = (Unk1 *) (arg0->unk_214);
    var_r4 = func_01ffdb08(arg0->unk_98);
    func_02093df0(arg0, buf);
    if (var_r5->unk_1c == 0) {
        func_02095a98(arg0, NULL, buf);
    } else {
        func_02095a98(arg0, buf, NULL);
    }
    func_020958ac(arg0);
    func_020956dc(arg0);
    if (func_02034254(var_r4) != 0) {
        return;
    }
    if (func_02034248(var_r4) != 0) {
        func_0209ae5c(arg0);
        return;
    }
    func_0209af20(arg0);
}
