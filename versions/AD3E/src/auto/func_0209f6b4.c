/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020edc34(void);
void func_02101fd8(void);
M2C_UNK func_02101ff4(void);

void func_0209f6b4(void) {
    if (((Obj *) data_02159eb4)->unk_bc == 0x17) {
        if (func_02101ff4() == 0) {
            return;
        }
        func_020edc34();
        func_02101fd8();
        return;
    }
    func_020edc34();
}
