/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;

void func_020ab5ec(M2C_UNK);

void func_020a8354(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 3:
            ((Obj *) data_021538d8)->unk_7c = 0x6D;
            break;
        case 1:
            ((Obj *) data_021538d8)->unk_7c = 0x6B;
            break;
        case 2:
            ((Obj *) data_021538d8)->unk_7c = 0x6C;
            break;
    }
    if (((Obj *) data_021538d8)->unk_7c == -1) {
        return;
    }
    func_020ab5ec((s32) data_021538d8);
}
