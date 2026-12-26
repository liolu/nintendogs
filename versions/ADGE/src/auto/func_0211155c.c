/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0a;
} Obj;

void func_0211155c(Obj *arg0) {
    arg0->unk_00   = 0x4E455457;
    arg0->unk_04   = 0;
    arg0->unk_08   = -1;
    arg0->unk_0a = -1;
}
