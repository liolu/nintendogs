/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov011_0215b3c4;
void func_020c9304(void *);
void func_020ca368(void *);
s32 func_020c74f0(void *, s32);
void *func_020ca3a8(void *, void *);
s32 func_020c710c(void *);
void func_020c8000(void *);
void func_020ca2ec(void);
void func_020c9154(void *);
s32 func_020c90bc(void *, void *);
s32 func_020ca5d4(s32, s32);
void *func_020caa6c(void *, s32, s32);
void func_020ca4f4(void *, void *);
void func_020c8050(void *, s32);
s32 func_020c7fa4(void *, s32, s32);
void func_0208aa80(void *, s32, s32, s32);
void func_02089e1c(void *);
void func_0208a664(void *, s32, void *);
void func_ov011_0215b214(void);
void func_ov011_0215aa9c(void);

s32 func_ov011_0215a8cc(void *arg0) {
    u8 st[12];
    u8 *base;
    s32 r4;
    s32 r5;
    s32 r6;
    s32 r7;
    s32 r9;
    s32 t;
    s32 i;
    s32 r2v;

    func_020c9304(arg0);
    func_020ca368(*(u8 **) (data_ov011_0215b3c4 + 4) + 0x98);
    t  = func_020c74f0(arg0, 0);
    r6 = (s32) func_020ca3a8(arg0, (void *) t);
    t  = func_020c710c(arg0);
    r5 = (s32) func_020ca3a8(arg0, (void *) t);
    func_020c8000(*(u8 **) (data_ov011_0215b3c4 + 4));
    func_020ca2ec();
    func_020c9154(st);
    *(void **) (st + 4) = (void *) func_ov011_0215b214;
    *(u16 *) st         = 3;
    *(void **) (st + 8) = (void *) func_ov011_0215aa9c;
    r4                  = func_020c90bc(arg0, st);
    t                   = func_020ca5d4(r4, 0);
    r2v                 = r6;
    r6                  = t;
    t                   = (s32) func_020caa6c(arg0, 0x88, r2v);
    func_020ca4f4((void *) r6, (void *) t);
    t                   = (s32) func_020caa6c(arg0, 0x88, r5);
    *(s32 *) (t + 0x24) = 0xAAA;
    *(s32 *) (t + 0x28) = 0xAAA;
    *(s32 *) (t + 0x2C) = 0xAAA;
    func_020ca4f4((void *) r6, (void *) t);
    func_020c8050(*(u8 **) (data_ov011_0215b3c4 + 4), r4);
    func_020c7fa4(*(u8 **) (data_ov011_0215b3c4 + 4), *(u16 *) (data_ov011_0215b3c4 + 8), 0);
    base = data_ov011_0215b3c4 + 0x87C;
    r9   = *(u16 *) (data_ov011_0215b3c4 + 0x864);
    i    = 0;
    r7   = 0;
    r6   = 0;
    for (; i < 3; i++) {
        r2v = r9;
        if (*(s16 *) (data_ov011_0215b3c4 + 0x866) < 3) {
            if (i != *(s16 *) (data_ov011_0215b3c4 + 0x866)) {
                r2v = r7;
            }
        }
        func_0208aa80(base, i, r2v, r6);
    }
    func_02089e1c(data_ov011_0215b3c4 + 0x87C);
    func_0208a664(data_ov011_0215b3c4 + 0x87C, 0, data_ov011_0215b3c4 + 8);
    return r4;
}
