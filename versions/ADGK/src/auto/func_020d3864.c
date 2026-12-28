/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_020bd28c(void);
void func_020d22dc(M2C_UNK);
void func_020d22ec(M2C_UNK, M2C_UNK);
void func_020d22f4(M2C_UNK);
M2C_UNK func_0208cee4(M2C_UNK);

void func_020d3864(Obj *arg0) {
    func_020d22f4((s32) arg0);
    if (func_020bd28c() == 6) {
        arg0->unk_38 = func_0208cee4((s32) &data_02145108);
    } else if (func_020bd28c() == 9) {
        arg0->unk_38 = func_0208cee4((s32) &data_02145120);
    } else if (func_020bd28c() == 0xC) {
        arg0->unk_38 = func_0208cee4((s32) &data_02145138);
    } else if (func_020bd28c() == 0xD) {
        arg0->unk_38 = func_0208cee4((s32) &data_02145150);
    }
    func_020d22ec((s32) arg0, arg0->unk_38);
    func_020d22dc((s32) arg0);
}
