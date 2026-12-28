#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Obj;

void func_020bcc24(Obj *arg0) {
    arg0->unk_88                                                                  = (s16) ((Unk1 *) data_021592cc)->unk_20;
    M2C_FIELD((data_021592cc + (((Unk1 *) data_021592cc)->unk_20 * 4)), s32 *, 4) = (s32) arg0;
    ((Unk1 *) data_021592cc)->unk_20 = (s16) (((Unk1 *) data_021592cc)->unk_20 + 1);
}
