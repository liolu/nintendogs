/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8a];
    s16 unk_8a;
    s16 unk_8c;
    s16 unk_8e;
    s16 unk_90;
    u8 unk_92[0xc];
    s16 unk_9e;
} Obj;

void func_02107778(Obj *arg0) {
    if (arg0->unk_8a == arg0->unk_90) {
        arg0->unk_8a = 0;
        arg0->unk_8c = -1;
        arg0->unk_8e = -1;
    }
    arg0->unk_9e = 0;
}
