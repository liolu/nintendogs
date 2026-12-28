/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020fcfa4(void);
void func_02111a0c(void);
M2C_UNK func_02111a28(void);

void func_02120894(void) {
    if (((Obj *) data_0215bca8)->unk_bc == 0x17) {
        if (func_02111a28() == 0) {
            return;
        }
        func_020fcfa4();
        func_02111a0c();
        return;
    }
    func_020fcfa4();
}
