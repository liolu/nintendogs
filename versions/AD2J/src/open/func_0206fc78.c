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
extern s32 func_01ffda04(s16);
extern void func_0206e5ac(void *, void *);
extern void func_02070254(void *, void *, void *);
extern void func_02070068(void *);
extern void func_0206fe98(void *);
extern s32 func_0203d740(s32);
extern s32 func_0203d734(s32);
extern void func_0207546c(void *);
extern void func_02075530(void *);
void func_0206fc78(Obj *arg0) {
    u8 buf[16];
    Unk1 *var_r5;
    s32 var_r4;

    var_r5 = (Unk1 *) (arg0->unk_214);
    var_r4 = func_01ffda04(arg0->unk_98);
    func_0206e5ac(arg0, buf);
    if (var_r5->unk_1c == 0) {
        func_02070254(arg0, NULL, buf);
    } else {
        func_02070254(arg0, buf, NULL);
    }
    func_02070068(arg0);
    func_0206fe98(arg0);
    if (func_0203d740(var_r4) != 0) {
        return;
    }
    if (func_0203d734(var_r4) != 0) {
        func_0207546c(arg0);
        return;
    }
    func_02075530(arg0);
}
