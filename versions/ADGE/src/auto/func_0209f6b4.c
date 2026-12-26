/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020d6a1c(void);
void func_020eadc0(void);
M2C_UNK func_020eaddc(void);

extern void *data_02159e70;

void func_0209f6b4(void) {
    if (((Obj *) data_02159e70)->unk_bc == 0x17) {
        if (func_020eaddc() == 0) {
            return;
        }
        func_020d6a1c();
        func_020eadc0();
        return;
    }
    func_020d6a1c();
}
