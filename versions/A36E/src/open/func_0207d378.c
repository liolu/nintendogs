#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;
void *func_0207d378(Unk1 *arg0, s16 arg1) {
    Obj *ptr            = (Obj *) (*(s8 **) arg0);
    *(s16 *) (s8 *) ptr = arg1;
    ptr->unk_02         = 0;
    ptr->unk_04         = arg0->unk_04 - (s32) ((s8 *) ptr + 0x10);
    ptr->unk_08         = 0;
    ptr->unk_0c         = 0;
    return (void *) (s8 *) ptr;
}
