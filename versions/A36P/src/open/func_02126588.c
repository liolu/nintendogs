#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5c];
    u16 unk_5c;
} Unk1;

typedef struct {
    u8 unk_00[0x232c];
    s32 unk_232c;
} Obj;

s32 func_02092af0(s16 arg0);
void func_02101280(s32 arg0, s32 arg1);
void func_02100ca8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_02100b14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_0211aedc(s32 arg0, s16 *arg1);

void func_02126588(s32 arg0, s32 arg1) {
    s32 u;
    Unk1 *p;
    s32 v;

    u = ((Obj *) data_0215be48)->unk_232c;
    p = (Unk1 *) ((s16 *) func_02092af0(*(s16 *) ((s8 *) data_0215be48 + arg1 * 2 + 0x150)));
    v = p->unk_5c;
    {
        s16 name[19] = {0};
        s16 num[4]   = {0};

        func_02101280(0, arg0 + 0xC);
        func_02100ca8(0, u, arg0 + 0xC, arg0, 0, 2, (s32) (s16 *) p + 0xC);
        num[0] = 0x78;
        num[1] = '0' + v / 10 % 10;
        num[2] = '0' + v % 10;
        num[3] = 0;
        func_02100b14(0, u, arg0 + 0xC, arg0 + 0xC, 7, -8, 2, (s32) num);
        func_0211aedc((s32) (s16 *) p + 0x60, name);
        func_02100ca8(0, u, arg0 + 0xC, arg0 + 0x6, 0, -2, (s32) name);
    }
}
