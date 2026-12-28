/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x486c];
    s32 unk_4868;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020f644c(Obj *arg0) {
    arg0->unk_28 = (s32) (arg0->unk_28 + 1);
    if ((s32) arg0->unk_28 > 0) {
        ((Unk1 *) data_0215b8b4)->unk_4868 = 1;
    }
}
