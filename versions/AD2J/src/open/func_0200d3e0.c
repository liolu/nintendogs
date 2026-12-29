#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0xE];
    s16 unk_12[3];
    u8 unk_18[0x1E];
    u16 unk_36;
} Unk_0200d3e0;

s32 func_020a1bf8(void **, s32, s16 *);
s32 func_01ffda04(s16);
void func_020101cc(M2C_UNK, s32);

void func_0200d3e0(void) {
    Unk_0200d3e0 *p = (Unk_0200d3e0 *) data_0214a3e4;
    s16 i;

    if (p->unk_36 != 0) {
        return;
    }
    if (p->unk_00 == NULL) {
        return;
    }
    for (i = 0; i < 3; i++) {
        s16 v = p->unk_12[i];

        func_020a1bf8((void **) p, i, &p->unk_12[i]);
        if (v != p->unk_12[i] && p->unk_12[i] > 0) {
            s32 x = func_01ffda04(i);

            if (x != 0) {
                func_020101cc(x, p->unk_12[i] + 0x3D);
            }
        }
    }
}
