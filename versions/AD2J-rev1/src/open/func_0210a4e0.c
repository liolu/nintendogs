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
extern void func_02108e14(void *, void *);
extern void func_0210aabc(void *, void *, void *);
extern void func_0210a8d0(void *);
extern void func_0210a700(void *);
extern s32 func_02033dc8(s32);
extern s32 func_02033dbc(s32);
extern void func_0210fcd4(void *);
extern void func_0210fd98(void *);
void func_0210a4e0(Obj *arg0) {
    u8 buf[16];
    Unk1 *var_r5;
    s32 var_r4;

    var_r5 = (Unk1 *) (arg0->unk_214);
    var_r4 = func_01ffda04(arg0->unk_98);
    func_02108e14(arg0, buf);
    if (var_r5->unk_1c == 0) {
        func_0210aabc(arg0, NULL, buf);
    } else {
        func_0210aabc(arg0, buf, NULL);
    }
    func_0210a8d0(arg0);
    func_0210a700(arg0);
    if (func_02033dc8(var_r4) != 0) {
        return;
    }
    if (func_02033dbc(var_r4) != 0) {
        func_0210fcd4(arg0);
        return;
    }
    func_0210fd98(arg0);
}
