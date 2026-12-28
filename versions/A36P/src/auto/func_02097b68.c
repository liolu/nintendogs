/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    s16 unk_6e;
} Obj;

void func_02097b68(void) {
    if (((Obj *) data_02159060)->unk_6c == 2) {
        ((Obj *) data_02159060)->unk_6c = 3;
        ((Obj *) data_02159060)->unk_6e = 0;
    }
}
