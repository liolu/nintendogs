/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

void func_0200b920(void);
void func_0206a3f8(void);

void func_02007dc8(void) {
    func_0206a3f8();
    func_0200b920();
    ((Obj *) &data_0214a2c4)->unk_2c = 0;
}
