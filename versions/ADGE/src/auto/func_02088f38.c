/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

void func_0208ca3c(void);
void func_02099120(void);

extern M2C_UNK data_0215422c;

void func_02088f38(void) {
    func_02099120();
    func_0208ca3c();
    ((Obj *) &data_0215422c)->unk_2c = 0;
}
