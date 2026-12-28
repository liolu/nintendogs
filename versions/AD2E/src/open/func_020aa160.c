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
extern void func_020a8a94(void *, void *);
extern void func_020aa73c(void *, void *, void *);
extern void func_020aa550(void *);
extern void func_020aa380(void *);
extern s32 func_02033ec4(s32);
extern s32 func_02033eb8(s32);
extern void func_020afb00(void *);
extern void func_020afbc4(void *);
void func_020aa160(Obj *arg0) {
    u8 buf[16];
    Unk1 *var_r5;
    s32 var_r4;

    var_r5 = (Unk1 *) (arg0->unk_214);
    var_r4 = func_01ffdb08(arg0->unk_98);
    func_020a8a94(arg0, buf);
    if (var_r5->unk_1c == 0) {
        func_020aa73c(arg0, NULL, buf);
    } else {
        func_020aa73c(arg0, buf, NULL);
    }
    func_020aa550(arg0);
    func_020aa380(arg0);
    if (func_02033ec4(var_r4) != 0) {
        return;
    }
    if (func_02033eb8(var_r4) != 0) {
        func_020afb00(arg0);
        return;
    }
    func_020afbc4(arg0);
}
