/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

void func_0209f6f8(void);
void func_020e28b0(void);

void func_0209bbf4(void) {
    func_020e28b0();
    func_0209f6f8();
    ((Obj *) &data_0215c680)->unk_2c = 0;
}
