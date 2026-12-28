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
extern void func_020bee8c(void *, void *);
extern void func_020c0b34(void *, void *, void *);
extern void func_020c0948(void *);
extern void func_020c0778(void *);
extern s32 func_020341e4(s32);
extern s32 func_020341d8(s32);
extern void func_020c5ef8(void *);
extern void func_020c5fbc(void *);
void func_020c0558(Obj *arg0) {
    u8 buf[16];
    Unk1 *var_r5;
    s32 var_r4;

    var_r5 = (Unk1 *) (arg0->unk_214);
    var_r4 = func_01ffdb08(arg0->unk_98);
    func_020bee8c(arg0, buf);
    if (var_r5->unk_1c == 0) {
        func_020c0b34(arg0, NULL, buf);
    } else {
        func_020c0b34(arg0, buf, NULL);
    }
    func_020c0948(arg0);
    func_020c0778(arg0);
    if (func_020341e4(var_r4) != 0) {
        return;
    }
    if (func_020341d8(var_r4) != 0) {
        func_020c5ef8(arg0);
        return;
    }
    func_020c5fbc(arg0);
}
