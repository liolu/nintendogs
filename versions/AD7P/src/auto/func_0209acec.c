/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

void func_0209e884(void);
void func_020e1af4(void);

void func_0209acec(void) {
    func_020e1af4();
    func_0209e884();
    ((Obj *) &data_02159758)->unk_2c = 0;
}
