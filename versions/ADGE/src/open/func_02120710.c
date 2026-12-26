#include "m2c.h"

typedef struct {
    u8 unk_00[0x100];
    s16 unk_100;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0xc];
    void *unk_1c;
} Obj;

extern void *data_0215a064;

M2C_UNK func_02003a00(void);
void func_020cf19c(M2C_UNK, M2C_UNK);

typedef struct {
    u16 x;
    u16 y;
} Pair;

typedef struct {
    u8 unk_00[0x100];
    s16 unk100;
    u16 unk102;
    u16 unk104;
    u16 unk106;
} Ctx;

void func_02120710(Obj *arg0) {
    u16 state;
    void *p;

    state = arg0->unk_04;
    switch (state) {
        case 0:
            if (func_02003a00() != 0) {
                arg0->unk_04 = 0xA00;
                arg0->unk_06 = 0;
            }
            return;
        case 0xA00: {
            Pair *q;

            if (((Unk1 *) data_0215a064)->unk_100 != 2) {
                return;
            }
            arg0->unk_04   = 1;
            arg0->unk_0c = 1;
            p                           = arg0->unk_1c;
            if (p == 0) {
                return;
            }
            q                        = (Pair *) ((u8 *) data_0215a064 + 0x104);
            *(Pair *) ((u8 *) p + 8) = *q;
            if ((s16) q->x != -1) {
                func_020cf19c((M2C_UNK) q, -1);
            }
            return;
        }
    }
}
