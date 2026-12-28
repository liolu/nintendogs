/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020fd244(void);
void func_0211227c(void);
M2C_UNK func_02112298(void);

void func_02121124(void) {
    if (((Obj *) data_0215bd78)->unk_bc == 0x17) {
        if (func_02112298() == 0) {
            return;
        }
        func_020fd244();
        func_0211227c();
        return;
    }
    func_020fd244();
}
