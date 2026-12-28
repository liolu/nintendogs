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

void func_0208e2ec(void *);
s32 func_0208c184(void *, s32);
void *func_0208f390(void *, s32);
void func_0208f2d4(void);
void func_0208e13c(void *);
s32 func_0208e0a4(void *, void *);
void *func_0208f5ec(void);
void func_020685f8(void *, void *, void *);
void func_02006aa0(void *, void *);
s32 func_0208f5bc(s32, s32);
void *func_0208fa54(void *, s32, void *);
void func_0208f4dc(void *, void *);

s32 func_ov014_0215c5c8(void *arg0) {
    u32 buf[3];
    void *r6;
    s32 r5;
    Obj *r4;

    func_0208e2ec(arg0);
    r6 = func_0208f390(arg0, func_0208c184(arg0, 0));
    func_0208f2d4();
    func_0208e13c(buf);
    r5         = func_0208e0a4(arg0, buf);
    r4         = (Obj *) ((u8 *) func_0208f5ec());
    r4->unk_3c = 0;
    r4->unk_40 = 0x400;
    r4->unk_44 = 0;
    r4->unk_30 = 0;
    r4->unk_34 = 0x3000;
    r4->unk_38 = 0x7000;
    func_020685f8((u8 *) r4 + 0x3C, (u8 *) r4 + 0x30, (u8 *) r4 + 0x48);
    func_02006aa0((u8 *) r4 + 0x48, (u8 *) r4 + 0x48);
    r4 = (Obj *) ((u8 *) func_0208f5bc(r5, 0));
    func_0208f4dc((u8 *) r4, func_0208fa54(arg0, 0x88, r6));
    return r5;
}
