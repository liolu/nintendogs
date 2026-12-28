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

void func_020c3d00(void *);
void func_020c4d64(void *);
s32 func_020c1fb0(void *, s32);
void *func_020c4da4(void *, void *);
s32 func_020c1be0(void *);
void func_020c2a58(void *);
void func_020c4ce8(void);
void func_020c3b50(void *);
s32 func_020c3ab8(void *, void *);
s32 func_020c4fd0(s32, s32);
void *func_020c5468(void *, s32, s32);
void func_020c4ef0(void *, void *);
void func_020c2aa8(void *, s32);
s32 func_020c29fc(void *, s32, s32);
void func_020eb388(void *, s32, s32, s32);
void func_020ea724(void *);
void func_020eaf6c(void *, s32, void *);
void func_ov010_02158d94(void);
void func_ov010_0215861c(void);

s32 func_ov010_0215844c(void *arg0) {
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

    func_020c3d00(arg0);
    func_020c4d64(((Obj *) data_ov010_02158f44)->unk_04 + 0x98);
    t  = (Unk2 *) func_020c1fb0(arg0, 0);
    r6 = (s32) func_020c4da4(arg0, (void *) (s32) t);
    t  = (Unk2 *) func_020c1be0(arg0);
    r5 = (s32) func_020c4da4(arg0, (void *) (s32) t);
    func_020c2a58(((Obj *) data_ov010_02158f44)->unk_04);
    func_020c4ce8();
    func_020c3b50(st);
    ((Unk1 *) st)->unk_04 = (void *) func_ov010_02158d94;
    *(u16 *) st           = 3;
    ((Unk1 *) st)->unk_08 = (void *) func_ov010_0215861c;
    r4                    = func_020c3ab8(arg0, st);
    t                     = (Unk2 *) func_020c4fd0(r4, 0);
    r2v                   = r6;
    r6                    = (s32) t;
    t                     = (Unk2 *) ((s32) func_020c5468(arg0, 0x88, r2v));
    func_020c4ef0((void *) r6, (void *) (s32) t);
    t         = (Unk2 *) ((s32) func_020c5468(arg0, 0x88, r5));
    t->unk_24 = 0xAAA;
    t->unk_28 = 0xAAA;
    t->unk_2c = 0xAAA;
    func_020c4ef0((void *) r6, (void *) (s32) t);
    func_020c2aa8(((Obj *) data_ov010_02158f44)->unk_04, r4);
    func_020c29fc(((Obj *) data_ov010_02158f44)->unk_04, ((Obj *) data_ov010_02158f44)->unk_08, 0);
    base = data_ov010_02158f44 + 0x87C;
    r9   = ((Obj *) data_ov010_02158f44)->unk_864;
    i    = 0;
    r7   = 0;
    r6   = 0;
    for (; i < 3; i++) {
        r2v = r9;
        if (((Obj *) data_ov010_02158f44)->unk_866 < 3) {
            if (i != ((Obj *) data_ov010_02158f44)->unk_866) {
                r2v = r7;
            }
        }
        func_020eb388(base, i, r2v, r6);
    }
    func_020ea724(data_ov010_02158f44 + 0x87C);
    func_020eaf6c(data_ov010_02158f44 + 0x87C, 0, data_ov010_02158f44 + 8);
    return r4;
}
