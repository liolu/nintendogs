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

void func_020fde5c(void *);
void func_020feec0(void *);
s32 func_020fc10c(void *, s32);
void *func_020fef00(void *, void *);
s32 func_020fbd3c(void *);
void func_020fcbb4(void *);
void func_020fee44(void);
void func_020fdcac(void *);
s32 func_020fdc14(void *, void *);
s32 func_020ff12c(s32, s32);
void *func_020ff5c4(void *, s32, s32);
void func_020ff04c(void *, void *);
void func_020fcc04(void *, s32);
s32 func_020fcb58(void *, s32, s32);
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

    func_020fde5c(arg0);
    func_020feec0(((Obj *) data_ov009_02157d84)->unk_04 + 0x98);
    t  = (Unk2 *) func_020fc10c(arg0, 0);
    r6 = (s32) func_020fef00(arg0, (void *) (s32) t);
    t  = (Unk2 *) func_020fbd3c(arg0);
    r5 = (s32) func_020fef00(arg0, (void *) (s32) t);
    func_020fcbb4(((Obj *) data_ov009_02157d84)->unk_04);
    func_020fee44();
    func_020fdcac(st);
    ((Unk1 *) st)->unk_04 = (void *) func_ov009_02157bd4;
    *(u16 *) st           = 3;
    ((Unk1 *) st)->unk_08 = (void *) func_ov009_0215745c;
    r4                    = func_020fdc14(arg0, st);
    t                     = (Unk2 *) func_020ff12c(r4, 0);
    r2v                   = r6;
    r6                    = (s32) t;
    t                     = (Unk2 *) ((s32) func_020ff5c4(arg0, 0x88, r2v));
    func_020ff04c((void *) r6, (void *) (s32) t);
    t         = (Unk2 *) ((s32) func_020ff5c4(arg0, 0x88, r5));
    t->unk_24 = 0xAAA;
    t->unk_28 = 0xAAA;
    t->unk_2c = 0xAAA;
    func_020ff04c((void *) r6, (void *) (s32) t);
    func_020fcc04(((Obj *) data_ov009_02157d84)->unk_04, r4);
    func_020fcb58(((Obj *) data_ov009_02157d84)->unk_04, ((Obj *) data_ov009_02157d84)->unk_08, 0);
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
