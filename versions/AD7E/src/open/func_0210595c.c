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
void func_02092c80(void *, s32);
void *func_02003928(s32, s32);
void func_0205f0c0(void *, s32, const char *);
s32 func_02078914(void *, void *);
void func_020b6354(void *, s16, void (*)(void *));
s32 func_02106c74(s32, s32);
void func_02106bd0(s32, void *);
extern M2C_UNK func_02105860;
extern M2C_UNK func_021054c0;
extern M2C_UNK func_02105900;
void func_02104c3c(void *);
void func_0210595c(Obj *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *t;
    s32 i;
    u8 *obj;
    s32 buf[4];
    s32 v;

    func_02092c80(arg0, (s16) arg2);
    arg0->unk_1f4 = (void *) &func_02105860;
    arg0->unk_1f8 = (void *) &func_021054c0;
    arg0->unk_1f0 = (void *) &func_02105900;
    arg0->unk_214 = (s32) func_02003928((s32) arg1, 0x1E8);
    t             = (s32 *) arg0->unk_214;
    if (arg0 != NULL) {
        obj = (u8 *) (M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40);
        for (i = 0; i < 6; i++) {
            buf[0] = 0;
            buf[1] = 0;
            buf[2] = 0;
            buf[3] = 0;
            func_0205f0c0(buf, 0x10, data_0214ac04[i]);
            t[i + 1] = func_02078914(obj, buf);
            v        = t[i + 1];
            func_020b6354(arg0, (s16) v, func_02104c3c);
        }
    }
    ((Unk1 *) t)->unk_1e4 = data_0214ac1c + arg4 * 0xC;
    t[0]                  = func_02106c74(arg3, arg4);
    func_02106bd0(arg3, arg0);
    arg0->unk_20 |= 0x10;
}
