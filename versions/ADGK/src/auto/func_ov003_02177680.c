/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x6d];
    s16 unk_f6;
    u8 unk_f8[0x4];
    u16 unk_fc;
} Obj;

s32 func_02030654(void *, s32);
void func_0203999c(void *, s32, s32);
s32 func_0202936c(void *);
void func_020babe0(s32);
void func_020ba964(s8, s16);
void func_02024360(void *, s32, s32);
void func_020399d8(void *, s32);
s32 func_02034d94(void *);
void *func_020bd48c(void);
void func_020bcedc(s32, s8);

void func_ov003_02177680(Obj *arg0) {
    s32 r;

    if (func_02030654(arg0, 1) != 0) {
        func_0203999c(arg0, 1, 0);
    }
    if (arg0->unk_fc > 0x64) {
        if (func_0202936c(arg0) != 0) {
            func_020babe0(3);
        }
        func_020ba964(arg0->unk_88, arg0->unk_f6);
        func_02024360(arg0, 0x57, 1);
        func_020399d8(arg0, 0);
        r = 1;
    } else {
        r = 0;
    }
    if (r == 0) {
        return;
    }
    if (func_02034d94(arg0) == 0) {
        return;
    }
    {
        Unk1 *p   = (Unk1 *) ((u8 *) func_020bd48c() + 0x88);
        s32 z     = 0;
        p->unk_6c = z;
    }
    func_020bcedc(2, arg0->unk_88);
}
