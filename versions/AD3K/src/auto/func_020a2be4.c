/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s16 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

void func_0206c330(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020a0a50(M2C_UNK, M2C_UNK);

void func_020a2be4(s32 arg0, s32 arg1) {
    if ((arg0 == 0x43) && (((Obj *) &data_0215c680)->unk_18 == 0x1E)) {
        func_020a0a50(0x64, 0x3C);
        ((Unk1 *) &data_0215c7a8)->unk_10 = 0x64;
    }
    func_0206c330(0x13, arg0, arg1);
}
