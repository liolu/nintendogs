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

s32 func_02035264(void *, s32);
void func_0203e5ac(void *, s32, s32);
s32 func_0202df7c(void *);
void func_02122f74(s32);
void func_02122cf8(s8, s16);
void func_02028fd4(void *, s32, s32);
void func_0203e5e8(void *, s32);
s32 func_020399a4(void *);
void *func_020a5fcc(void);
void func_020a5a1c(s32, s8);

void func_ov003_02172820(Obj *arg0) {
    s32 r;

    if (func_02035264(arg0, 1) != 0) {
        func_0203e5ac(arg0, 1, 0);
    }
    if (arg0->unk_fc > 0x64) {
        if (func_0202df7c(arg0) != 0) {
            func_02122f74(3);
        }
        func_02122cf8(arg0->unk_88, arg0->unk_f6);
        func_02028fd4(arg0, 0x57, 1);
        func_0203e5e8(arg0, 0);
        r = 1;
    } else {
        r = 0;
    }
    if (r == 0) {
        return;
    }
    if (func_020399a4(arg0) == 0) {
        return;
    }
    {
        Unk1 *p               = (Unk1 *) ((u8 *) func_020a5fcc() + 0x88);
        s32 z               = 0;
        p->unk_6c = z;
    }
    func_020a5a1c(2, arg0->unk_88);
}
