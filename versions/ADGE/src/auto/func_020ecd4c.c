/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
} Obj;

void func_0207ca98(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_02145614;
extern M2C_UNK data_02145624;

void func_020ecd4c(Obj *arg0) {
    func_0207ca98(0x1F, 0, arg0->unk_0c, 0xE0);
    func_0207ca98(((Unk1 *) &data_02145614)->unk_08, 0, arg0->unk_08, 0x4000);
    func_0207ca98(((Unk2 *) &data_02145624)->unk_08, 0, arg0->unk_18, 0x800);
    arg0->unk_00 = 0;
}
