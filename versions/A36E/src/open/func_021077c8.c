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
extern void func_021060fc(void *, void *);
extern void func_02107da4(void *, void *, void *);
extern void func_02107bb8(void *);
extern void func_021079e8(void *);
extern s32 func_02033de4(s32);
extern s32 func_02033dd8(s32);
extern void func_0210d168(void *);
extern void func_0210d22c(void *);
void func_021077c8(Obj *arg0) {
    u8 buf[16];
    Unk1 *var_r5;
    s32 var_r4;

    var_r5 = (Unk1 *) (arg0->unk_214);
    var_r4 = func_01ffdb08(arg0->unk_98);
    func_021060fc(arg0, buf);
    if (var_r5->unk_1c == 0) {
        func_02107da4(arg0, NULL, buf);
    } else {
        func_02107da4(arg0, buf, NULL);
    }
    func_02107bb8(arg0);
    func_021079e8(arg0);
    if (func_02033de4(var_r4) != 0) {
        return;
    }
    if (func_02033dd8(var_r4) != 0) {
        func_0210d168(arg0);
        return;
    }
    func_0210d22c(arg0);
}
