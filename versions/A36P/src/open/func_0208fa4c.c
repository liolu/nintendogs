#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
    u8 unk_20[0x4c];
    s16 unk_6c;
    u8 unk_6e[0x6];
    void *unk_74;
} Obj;
void func_0208f8f8(s32 arg0, s32 arg1, void *arg2);
void *func_0208e7b4(s16 arg0, s16 arg1, void *arg2);
void func_0208fa4c(Obj *arg0, s16 arg1, s16 arg2) {
    s16 i;

    arg0->unk_6c                                    = arg2;
    arg0->unk_74                                    = func_0208e7b4(arg1, arg2, (void *) (arg0->unk_1c + 4));
    *(s32 *) M2C_FIELD(arg0->unk_1c, void **, 0x5C) = (s32) arg0->unk_74;
    for (i = 0; i < arg0->unk_6c; i++) {
        *(s32 *) ((u8 *) arg0->unk_74 + i * 0x24) = 0;
    }
    func_0208f8f8((s32) arg0, 0, arg0->unk_74);
}
