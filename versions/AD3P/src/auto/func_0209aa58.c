/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

void func_0209e5f0(void);
void func_020e1864(void);

void func_0209aa58(void) {
    func_020e1864();
    func_0209e5f0();
    ((Obj *) &data_02158ed8)->unk_2c = 0;
}
