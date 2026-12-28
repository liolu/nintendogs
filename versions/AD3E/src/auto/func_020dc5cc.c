/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;

void func_020df848(M2C_UNK);

void func_020dc5cc(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 3:
            ((Obj *) data_02159e94)->unk_7c = 0x6D;
            break;
        case 1:
            ((Obj *) data_02159e94)->unk_7c = 0x6B;
            break;
        case 2:
            ((Obj *) data_02159e94)->unk_7c = 0x6C;
            break;
    }
    if (((Obj *) data_02159e94)->unk_7c == -1) {
        return;
    }
    func_020df848((s32) data_02159e94);
}
