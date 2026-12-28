/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x25c];
    s32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
    u8 unk_268[0x4];
    s32 unk_26c;
    u8 unk_270[0x30];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Tri;
s32 func_020231f4(void *);
s32 func_02030840(void *, s32);
s32 func_0203086c(void *, s32);
void func_02032520(void *, s32);
void func_020332c0(void *);
void func_020344fc(void *);
void func_020399d8(void *, s32);
void func_020f4c84(s32);
s32 func_020f62c8(void);
void func_ov004_0216cef4(void *);
void func_ov004_0216f404(void *);

void func_ov004_0216bf80(Obj *arg0) {
    s32 t;
    s64 p;
    Tri tmp;

    if (func_0203086c(arg0, 0xA) != 0) {
        t             = func_020231f4(arg0);
        p             = (s64) t * -0x40 + 0x800;
        arg0->unk_25c = (s32) (p >> 12);
        arg0->unk_264 = 0 - (arg0->unk_25c * 0x10);
    }
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_26c = arg0->unk_26c - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020f62c8() != 0) {
        func_020f4c84(arg0->unk_484);
    }
    tmp                                   = *(Tri *) ((u8 *) (u8 *) arg0 + 0x2A0);
    *(Tri *) ((u8 *) (u8 *) arg0 + 0x26C) = tmp;
    arg0->unk_26c                         = arg0->unk_26c + 0x64000;
    func_020344fc(arg0);
    func_02032520(arg0, 0x300);
    func_020332c0(arg0);
    func_ov004_0216cef4(arg0);
    if (func_02030840(arg0, 0x2F) == 0) {
        return;
    }
    func_ov004_0216f404(arg0);
    func_020399d8(arg0, 0x4B8);
}
