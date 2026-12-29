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

void func_020b4e80(void *);
void func_020b5ee4(void *);
s32 func_020b2d0c(void *, s32);
void *func_020b5f24(void *, void *);
s32 func_020b2798(void *);
void func_020b3ac4(void *);
void func_020b5e68(void);
void func_020b4cd0(void *);
s32 func_020b4c38(void *, void *);
s32 func_020b6150(s32, s32);
void *func_020b65e8(void *, s32, s32);
void func_020b6070(void *, void *);
void func_020b3b14(void *, s32);
s32 func_020b3a64(void *, s32, s32);
void func_021134e4(void *, s32, s32, s32);
void func_02112880(void *);
void func_021130c8(void *, s32, void *);
void func_ov011_0215cfd4(void);
void func_ov011_0215c85c(void);

s32 func_ov011_0215c68c(void *arg0) {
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

    func_020b4e80(arg0);
    func_020b5ee4(((Obj *) data_ov011_0215d184)->unk_04 + 0x9c);
    t  = (Unk2 *) func_020b2d0c(arg0, 0);
    r6 = (s32) func_020b5f24(arg0, (void *) (s32) t);
    t  = (Unk2 *) func_020b2798(arg0);
    r5 = (s32) func_020b5f24(arg0, (void *) (s32) t);
    func_020b3ac4(((Obj *) data_ov011_0215d184)->unk_04);
    func_020b5e68();
    func_020b4cd0(st);
    ((Unk1 *) st)->unk_04 = (void *) func_ov011_0215cfd4;
    *(u16 *) st           = 3;
    ((Unk1 *) st)->unk_08 = (void *) func_ov011_0215c85c;
    r4                    = func_020b4c38(arg0, st);
    t                     = (Unk2 *) func_020b6150(r4, 0);
    r2v                   = r6;
    r6                    = (s32) t;
    t                     = (Unk2 *) ((s32) func_020b65e8(arg0, 0x88, r2v));
    func_020b6070((void *) r6, (void *) (s32) t);
    t         = (Unk2 *) ((s32) func_020b65e8(arg0, 0x88, r5));
    t->unk_24 = 0xAAA;
    t->unk_28 = 0xAAA;
    t->unk_2c = 0xAAA;
    func_020b6070((void *) r6, (void *) (s32) t);
    func_020b3b14(((Obj *) data_ov011_0215d184)->unk_04, r4);
    func_020b3a64(((Obj *) data_ov011_0215d184)->unk_04, ((Obj *) data_ov011_0215d184)->unk_08, 0);
    base = data_ov011_0215d184 + 0x87C;
    r9   = ((Obj *) data_ov011_0215d184)->unk_864;
    i    = 0;
    r7   = 0;
    r6   = 0;
    for (; i < 3; i++) {
        r2v = r9;
        if (((Obj *) data_ov011_0215d184)->unk_866 < 3) {
            if (i != ((Obj *) data_ov011_0215d184)->unk_866) {
                r2v = r7;
            }
        }
        func_021134e4(base, i, r2v, r6);
    }
    func_02112880(data_ov011_0215d184 + 0x87C);
    func_021130c8(data_ov011_0215d184 + 0x87C, 0, data_ov011_0215d184 + 8);
    return r4;
}
