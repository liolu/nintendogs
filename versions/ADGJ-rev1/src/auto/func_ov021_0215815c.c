#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x78];
    u8 *unk_78;
} Obj;

void func_01ffee18(void *);

void func_ov021_0215815c(Obj *arg0) {
    s32 v;
    Unk1 *p;

    v         = data_ov021_021582c0;
    p         = (Unk1 *) (arg0->unk_78);
    p->unk_08 = v;
    func_01ffee18(arg0);
}
