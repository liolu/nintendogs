#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s8 *unk_0c;
} Obj;
void func_0207df3c(s32 arg0) {
    s32 *p = (s32 *) (arg0 + 0x24);
    Obj *v  = (Obj *) (*(s8 **) (p + 2));

    while ((s8 *) v != NULL) {
        v->unk_08 = *(s32 *) (arg0 + 0x1C);
        v                = (Obj *) (v->unk_0c);
    }
    *(s32 *) (p + 1) = *(s32 *) (arg0 + 0x1C);
}
