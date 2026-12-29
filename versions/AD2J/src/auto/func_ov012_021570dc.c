/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
} Obj;

void func_020fde5c(void *);
s32 func_020fc10c(void *, s32);
void *func_020fef00(void *, s32);
void func_020fee44(void);
void func_020fdcac(void *);
s32 func_020fdc14(void *, void *);
void *func_020ff15c(void);
void func_0209924c(void *, void *, void *);
void func_020069bc(void *, void *);
s32 func_020ff12c(s32, s32);
void *func_020ff5c4(void *, s32, void *);
void func_020ff04c(void *, void *);

s32 func_ov012_021570dc(void *arg0) {
    u32 buf[3];
    void *r6;
    s32 r5;
    Obj *r4;

    func_020fde5c(arg0);
    r6 = func_020fef00(arg0, func_020fc10c(arg0, 0));
    func_020fee44();
    func_020fdcac(buf);
    r5         = func_020fdc14(arg0, buf);
    r4         = (Obj *) ((u8 *) func_020ff15c());
    r4->unk_3c = 0;
    r4->unk_40 = 0x400;
    r4->unk_44 = 0;
    r4->unk_30 = 0;
    r4->unk_34 = 0x3000;
    r4->unk_38 = 0x7000;
    func_0209924c((u8 *) r4 + 0x3C, (u8 *) r4 + 0x30, (u8 *) r4 + 0x48);
    func_020069bc((u8 *) r4 + 0x48, (u8 *) r4 + 0x48);
    r4 = (Obj *) ((u8 *) func_020ff12c(r5, 0));
    func_020ff04c((u8 *) r4, func_020ff5c4(arg0, 0x88, r6));
    return r5;
}
