/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;

void func_021159c0(M2C_UNK, M2C_UNK);
void func_021167f8(M2C_UNK, M2C_UNK);
void func_021177a8(M2C_UNK, M2C_UNK);
void func_02118cd0(M2C_UNK);

void func_02111b5c(void) {
    func_021167f8((s32) ((Obj *) &data_0215bbb4)->unk_10, 0x3C);
    func_021159c0(0x64, 0x3C);
    func_021177a8(0x7F, 0x3C);
    func_02118cd0(0x3C);
    ((Unk1 *) &data_0215ba8c)->unk_1c = 0;
}
