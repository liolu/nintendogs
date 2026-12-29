/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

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

void func_020fde58(void *);
void func_020feebc(void *);
s32 func_020fc108(void *, s32);
void *func_020feefc(void *, void *);
s32 func_020fbd38(void *);
void func_020fcbb0(void *);
void func_020fee40(void);
void func_020fdca8(void *);
s32 func_020fdc10(void *, void *);
s32 func_020ff128(s32, s32);
void *func_020ff5c0(void *, s32, s32);
void func_020ff048(void *, void *);
void func_020fcc00(void *, s32);
s32 func_020fcb54(void *, s32, s32);
void func_020098f8(void *, s32, s32, s32);
void func_02008c94(void *);
void func_020094dc(void *, s32, void *);
void func_ov009_02157bd4(void);
void func_ov009_0215745c(void);

s32 func_ov009_0215728c(void *arg0) {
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

    func_020fde58(arg0);
    func_020feebc(((Obj *) data_ov009_02157d84)->unk_04 + 0x98);
    t  = (Unk2 *) func_020fc108(arg0, 0);
    r6 = (s32) func_020feefc(arg0, (void *) (s32) t);
    t  = (Unk2 *) func_020fbd38(arg0);
    r5 = (s32) func_020feefc(arg0, (void *) (s32) t);
    func_020fcbb0(((Obj *) data_ov009_02157d84)->unk_04);
    func_020fee40();
    func_020fdca8(st);
    ((Unk1 *) st)->unk_04 = (void *) func_ov009_02157bd4;
    *(u16 *) st           = 3;
    ((Unk1 *) st)->unk_08 = (void *) func_ov009_0215745c;
    r4                    = func_020fdc10(arg0, st);
    t                     = (Unk2 *) func_020ff128(r4, 0);
    r2v                   = r6;
    r6                    = (s32) t;
    t                     = (Unk2 *) ((s32) func_020ff5c0(arg0, 0x88, r2v));
    func_020ff048((void *) r6, (void *) (s32) t);
    t         = (Unk2 *) ((s32) func_020ff5c0(arg0, 0x88, r5));
    t->unk_24 = 0xAAA;
    t->unk_28 = 0xAAA;
    t->unk_2c = 0xAAA;
    func_020ff048((void *) r6, (void *) (s32) t);
    func_020fcc00(((Obj *) data_ov009_02157d84)->unk_04, r4);
    func_020fcb54(((Obj *) data_ov009_02157d84)->unk_04, ((Obj *) data_ov009_02157d84)->unk_08, 0);
    base = data_ov009_02157d84 + 0x87C;
    r9   = ((Obj *) data_ov009_02157d84)->unk_864;
    i    = 0;
    r7   = 0;
    r6   = 0;
    for (; i < 3; i++) {
        r2v = r9;
        if (((Obj *) data_ov009_02157d84)->unk_866 < 3) {
            if (i != ((Obj *) data_ov009_02157d84)->unk_866) {
                r2v = r7;
            }
        }
        func_020098f8(base, i, r2v, r6);
    }
    func_02008c94(data_ov009_02157d84 + 0x87C);
    func_020094dc(data_ov009_02157d84 + 0x87C, 0, data_ov009_02157d84 + 8);
    return r4;
}
