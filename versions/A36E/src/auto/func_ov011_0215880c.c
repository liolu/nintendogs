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

void func_0208bab0(void *);
void func_0208cb14(void *);
s32 func_02089d60(void *, s32);
void *func_0208cb54(void *, void *);
s32 func_020898e0(void *);
void func_0208a808(void *);
void func_0208ca98(void);
void func_0208b900(void *);
s32 func_0208b868(void *, void *);
s32 func_0208cd80(s32, s32);
void *func_0208d218(void *, s32, s32);
void func_0208cca0(void *, void *);
void func_0208a858(void *, s32);
s32 func_0208a7ac(void *, s32, s32);
void func_020999b4(void *, s32, s32, s32);
void func_02098d50(void *);
void func_02099598(void *, s32, void *);
void func_ov011_02159154(void);
void func_ov011_021589dc(void);

s32 func_ov011_0215880c(void *arg0) {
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

    func_0208bab0(arg0);
    func_0208cb14(((Obj *) data_ov011_02159304)->unk_04 + 0x98);
    t  = (Unk2 *) func_02089d60(arg0, 0);
    r6 = (s32) func_0208cb54(arg0, (void *) (s32) t);
    t  = (Unk2 *) func_020898e0(arg0);
    r5 = (s32) func_0208cb54(arg0, (void *) (s32) t);
    func_0208a808(((Obj *) data_ov011_02159304)->unk_04);
    func_0208ca98();
    func_0208b900(st);
    ((Unk1 *) st)->unk_04 = (void *) func_ov011_02159154;
    *(u16 *) st           = 3;
    ((Unk1 *) st)->unk_08 = (void *) func_ov011_021589dc;
    r4                    = func_0208b868(arg0, st);
    t                     = (Unk2 *) func_0208cd80(r4, 0);
    r2v                   = r6;
    r6                    = (s32) t;
    t                     = (Unk2 *) ((s32) func_0208d218(arg0, 0x88, r2v));
    func_0208cca0((void *) r6, (void *) (s32) t);
    t         = (Unk2 *) ((s32) func_0208d218(arg0, 0x88, r5));
    t->unk_24 = 0xAAA;
    t->unk_28 = 0xAAA;
    t->unk_2c = 0xAAA;
    func_0208cca0((void *) r6, (void *) (s32) t);
    func_0208a858(((Obj *) data_ov011_02159304)->unk_04, r4);
    func_0208a7ac(((Obj *) data_ov011_02159304)->unk_04, ((Obj *) data_ov011_02159304)->unk_08, 0);
    base = data_ov011_02159304 + 0x87C;
    r9   = ((Obj *) data_ov011_02159304)->unk_864;
    i    = 0;
    r7   = 0;
    r6   = 0;
    for (; i < 3; i++) {
        r2v = r9;
        if (((Obj *) data_ov011_02159304)->unk_866 < 3) {
            if (i != ((Obj *) data_ov011_02159304)->unk_866) {
                r2v = r7;
            }
        }
        func_020999b4(base, i, r2v, r6);
    }
    func_02098d50(data_ov011_02159304 + 0x87C);
    func_02099598(data_ov011_02159304 + 0x87C, 0, data_ov011_02159304 + 8);
    return r4;
}
