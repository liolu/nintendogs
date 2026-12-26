/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    void *unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
    u16 unk_08;
    u8 unk_0a[0x85a];
    u16 unk_864;
    s16 unk_866;
} Obj;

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
    Unk2 *t;
    s32 i;
    s32 r2v;

    func_020c9304(arg0);
    func_020ca368(((Obj *) data_ov011_0215b3c4)->unk_04 + 0x98);
    t  = (Unk2 *) func_020c74f0(arg0, 0);
    r6 = (s32) func_020ca3a8(arg0, (void *) (s32) t);
    t  = (Unk2 *) func_020c710c(arg0);
    r5 = (s32) func_020ca3a8(arg0, (void *) (s32) t);
    func_020c8000(((Obj *) data_ov011_0215b3c4)->unk_04);
    func_020ca2ec();
    func_020c9154(st);
    ((Unk1 *) st)->unk_04 = (void *) func_ov011_0215b214;
    *(u16 *) st         = 3;
    ((Unk1 *) st)->unk_08 = (void *) func_ov011_0215aa9c;
    r4                  = func_020c90bc(arg0, st);
    t                   = (Unk2 *) func_020ca5d4(r4, 0);
    r2v                 = r6;
    r6                  = (s32) t;
    t                   = (Unk2 *) ((s32) func_020caa6c(arg0, 0x88, r2v));
    func_020ca4f4((void *) r6, (void *) (s32) t);
    t                   = (Unk2 *) ((s32) func_020caa6c(arg0, 0x88, r5));
    t->unk_24 = 0xAAA;
    t->unk_28 = 0xAAA;
    t->unk_2c = 0xAAA;
    func_020ca4f4((void *) r6, (void *) (s32) t);
    func_020c8050(((Obj *) data_ov011_0215b3c4)->unk_04, r4);
    func_020c7fa4(((Obj *) data_ov011_0215b3c4)->unk_04, ((Obj *) data_ov011_0215b3c4)->unk_08, 0);
    base = data_ov011_0215b3c4 + 0x87C;
    r9   = ((Obj *) data_ov011_0215b3c4)->unk_864;
    i    = 0;
    r7   = 0;
    r6   = 0;
    for (; i < 3; i++) {
        r2v = r9;
        if (((Obj *) data_ov011_0215b3c4)->unk_866 < 3) {
            if (i != ((Obj *) data_ov011_0215b3c4)->unk_866) {
                r2v = r7;
            }
        }
        func_0208aa80(base, i, r2v, r6);
    }
    func_02089e1c(data_ov011_0215b3c4 + 0x87C);
    func_0208a664(data_ov011_0215b3c4 + 0x87C, 0, data_ov011_0215b3c4 + 8);
    return r4;
}
