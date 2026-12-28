#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e4];
    u8 *unk_1e4;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u16 unk_20;
    u8 unk_22[0x1ce];
    void *unk_1f0;
    void *unk_1f4;
    void *unk_1f8;
    u8 unk_1fc[0x18];
    s32 unk_214;
} Obj;
void func_020bdd88(void *, s32);
void *func_020038b8(s32, s32);
void func_0205f050(void *, s32, const char *);
s32 func_020788cc(void *, void *);
void func_0208f624(void *, s16, void (*)(void *));
s32 func_020f135c(s32, s32);
void func_020f12b8(s32, void *);
extern M2C_UNK func_020eff48;
extern M2C_UNK func_020efba8;
extern M2C_UNK func_020effe8;
void func_020ef324(void *);
void func_020f0044(Obj *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *t;
    s32 i;
    u8 *obj;
    s32 buf[4];
    s32 v;

    func_020bdd88(arg0, (s16) arg2);
    arg0->unk_1f4 = (void *) &func_020eff48;
    arg0->unk_1f8 = (void *) &func_020efba8;
    arg0->unk_1f0 = (void *) &func_020effe8;
    arg0->unk_214 = (s32) func_020038b8((s32) arg1, 0x1E8);
    t             = (s32 *) arg0->unk_214;
    if (arg0 != NULL) {
        obj = (u8 *) (M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40);
        for (i = 0; i < 6; i++) {
            buf[0] = 0;
            buf[1] = 0;
            buf[2] = 0;
            buf[3] = 0;
            func_0205f050(buf, 0x10, data_02144de8[i]);
            t[i + 1] = func_020788cc(obj, buf);
            v        = t[i + 1];
            func_0208f624(arg0, (s16) v, func_020ef324);
        }
    }
    ((Unk1 *) t)->unk_1e4 = data_02144e00 + arg4 * 0xC;
    t[0]                  = func_020f135c(arg3, arg4);
    func_020f12b8(arg3, arg0);
    arg0->unk_20 |= 0x10;
}
