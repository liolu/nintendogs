/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x18];
    s32 unk_40;
    s32 unk_44;
} Obj;

void func_02002194(M2C_UNK);
void func_020021ac(M2C_UNK);
void func_020a2068(M2C_UNK);
void func_02093494(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020939f8(void);
void func_02093ac8(M2C_UNK);
void func_02093b58(M2C_UNK);

void func_020a209c(Obj *arg0) {
    s32 temp_r5;

    if (((s32) (arg0->unk_24 << 0x1E) >> 0x1F) != 0) {
        func_02093494(arg0->unk_44, 0, 1 << arg0->unk_40, 0);
        func_020021ac((s32) arg0 + 8);
        func_02002194((s32) arg0 + 0x14);
        arg0->unk_24 = (s32) (arg0->unk_24 & ~2);
        temp_r5      = func_020939f8();
        func_02093b58(1);
        func_02093ac8(temp_r5);
    }
    func_020a2068((s32) arg0);
}
