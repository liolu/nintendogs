/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4864];
    s32 unk_4860;
} Obj;

void func_02108f78(void);
M2C_UNK func_0211486c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02101570(void) {
    if (((Obj *) data_0215ec98)->unk_4860 == 0) {
        return;
    }
    if (!(((Unk1 *) &data_0215ae70)->unk_02 & 2)) {
        return;
    }
    if (func_0211486c(2, (s32) ((Unk1 *) &data_0215ae70)->unk_00, (s32) ((Unk1 *) &data_0215ae70)->unk_01) != 0) {
        return;
    }
    func_02108f78();
}
