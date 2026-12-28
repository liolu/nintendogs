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

s32 func_02035584(void *, s32);
void func_0203e8cc(void *, s32, s32);
s32 func_0202e29c(void *);
void func_020b9b84(s32);
void func_020b9908(s8, s16);
void func_02029290(void *, s32, s32);
void func_0203e908(void *, s32);
s32 func_02039cc4(void *);
void *func_020bc430(void);
void func_020bbe80(s32, s8);

void func_ov003_021745e0(Obj *arg0) {
    s32 r;

    if (func_02035584(arg0, 1) != 0) {
        func_0203e8cc(arg0, 1, 0);
    }
    if (arg0->unk_fc > 0x64) {
        if (func_0202e29c(arg0) != 0) {
            func_020b9b84(3);
        }
        func_020b9908(arg0->unk_88, arg0->unk_f6);
        func_02029290(arg0, 0x57, 1);
        func_0203e908(arg0, 0);
        r = 1;
    } else {
        r = 0;
    }
    if (r == 0) {
        return;
    }
    if (func_02039cc4(arg0) == 0) {
        return;
    }
    {
        Unk1 *p   = (Unk1 *) ((u8 *) func_020bc430() + 0x88);
        s32 z     = 0;
        p->unk_6c = z;
    }
    func_020bbe80(2, arg0->unk_88);
}
