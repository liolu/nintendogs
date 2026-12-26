#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x8];
    u16 unk_9e;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    u8 unk_22[0xa];
    s16 unk_2c;
} Obj;
extern void *data_021555f8;
s32 func_020a73dc(void *);
s32 func_020a60fc(s32 arg0) {
    s32 idx = -1;
    s32 i;
    s32 best;
    s32 a;
    Unk1 *p;

    a = arg0;
    if (((Obj *) data_021555f8)->unk_2c == 2) {
        best = -1;
        for (i = 0; i < 7; i = (s16) (i + 1)) {
            if ((i < 0) || ((s32) ((Obj *) data_021555f8)->unk_20 <= i)) {
                p = (Unk1 *) NULL;
            } else {
                p = (Unk1 *) (M2C_FIELD((data_021555f8 + (i * 4)), void **, 4));
            }
            if (p != NULL) {
                if (a == p->unk_94) {
                    if (func_020a73dc(p) != 0) {
                        best = 0xFFFF;
                        idx  = i;
                    } else if ((s32) p->unk_9e > best) {
                        best = p->unk_9e;
                        idx  = i;
                    }
                }
            }
        }
    }
    return idx;
}
