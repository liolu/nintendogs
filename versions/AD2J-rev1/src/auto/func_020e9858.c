/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

void func_020ed3b0(void);
void func_020f98ac(void);

void func_020e9858(void) {
    func_020f98ac();
    func_020ed3b0();
    ((Obj *) &data_02154cb8)->unk_2c = 0;
}
