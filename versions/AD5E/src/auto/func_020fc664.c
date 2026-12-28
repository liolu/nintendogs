/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

M2C_UNK func_020039c8(void);
void func_0210761c(void);

void func_020fc664(void) {
    if (((Obj *) data_02159f08)->unk_bc == 5) {
        if (func_020039c8() != 0) {
            return;
        }
        func_0210761c();
        return;
    }
    func_0210761c();
}
