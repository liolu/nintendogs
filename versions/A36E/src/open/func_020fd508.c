#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
    u8 unk_40[0x10];
    s32 unk_50;
} Obj;
typedef struct DivMod {
    s32 quotient;
    s32 remainder;
} DivMod;

void func_0208e214(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_02065914_usa(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_020fd508(Obj *arg0, s32 arg1) {
    return (arg0->unk_50 + arg1 + 1) % arg0->unk_3c;
}
