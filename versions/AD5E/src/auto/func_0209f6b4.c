/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_0210761c(void);
void func_0211b9c0(void);
M2C_UNK func_0211b9dc(void);

void func_0209f6b4(void) {
    if (((Obj *) data_02159f08)->unk_bc == 0x17) {
        if (func_0211b9dc() == 0) {
            return;
        }
        func_0210761c();
        func_0211b9c0();
        return;
    }
    func_0210761c();
}
