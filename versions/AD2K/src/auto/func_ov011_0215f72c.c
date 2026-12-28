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

void func_0208eb98(void *);
void func_0208fbfc(void *);
s32 func_0208cbf4(void *, s32);
void *func_0208fc3c(void *, void *);
s32 func_0208c680(void *);
void func_0208d894(void *);
void func_0208fb80(void);
void func_0208e9e8(void *);
s32 func_0208e950(void *, void *);
s32 func_0208fe68(s32, s32);
void *func_02090300(void *, s32, s32);
void func_0208fd88(void *, void *);
void func_0208d8e4(void *, s32);
s32 func_0208d834(void *, s32, s32);
void func_0209d73c(void *, s32, s32, s32);
void func_0209cad8(void *);
void func_0209d320(void *, s32, void *);
void func_ov011_02160074(void);
void func_ov011_0215f8fc(void);

s32 func_ov011_0215f72c(void *arg0) {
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

    func_0208eb98(arg0);
    func_0208fbfc(((Obj *) data_ov011_02160224)->unk_04 + 0x9c);
    t  = (Unk2 *) func_0208cbf4(arg0, 0);
    r6 = (s32) func_0208fc3c(arg0, (void *) (s32) t);
    t  = (Unk2 *) func_0208c680(arg0);
    r5 = (s32) func_0208fc3c(arg0, (void *) (s32) t);
    func_0208d894(((Obj *) data_ov011_02160224)->unk_04);
    func_0208fb80();
    func_0208e9e8(st);
    ((Unk1 *) st)->unk_04 = (void *) func_ov011_02160074;
    *(u16 *) st           = 3;
    ((Unk1 *) st)->unk_08 = (void *) func_ov011_0215f8fc;
    r4                    = func_0208e950(arg0, st);
    t                     = (Unk2 *) func_0208fe68(r4, 0);
    r2v                   = r6;
    r6                    = (s32) t;
    t                     = (Unk2 *) ((s32) func_02090300(arg0, 0x88, r2v));
    func_0208fd88((void *) r6, (void *) (s32) t);
    t         = (Unk2 *) ((s32) func_02090300(arg0, 0x88, r5));
    t->unk_24 = 0xAAA;
    t->unk_28 = 0xAAA;
    t->unk_2c = 0xAAA;
    func_0208fd88((void *) r6, (void *) (s32) t);
    func_0208d8e4(((Obj *) data_ov011_02160224)->unk_04, r4);
    func_0208d834(((Obj *) data_ov011_02160224)->unk_04, ((Obj *) data_ov011_02160224)->unk_08, 0);
    base = data_ov011_02160224 + 0x87C;
    r9   = ((Obj *) data_ov011_02160224)->unk_864;
    i    = 0;
    r7   = 0;
    r6   = 0;
    for (; i < 3; i++) {
        r2v = r9;
        if (((Obj *) data_ov011_02160224)->unk_866 < 3) {
            if (i != ((Obj *) data_ov011_02160224)->unk_866) {
                r2v = r7;
            }
        }
        func_0209d73c(base, i, r2v, r6);
    }
    func_0209cad8(data_ov011_02160224 + 0x87C);
    func_0209d320(data_ov011_02160224 + 0x87C, 0, data_ov011_02160224 + 8);
    return r4;
}
