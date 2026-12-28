/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

void func_021154a0(void);
void func_0208fc00(void);

void func_0211199c(void) {
    func_0208fc00();
    func_021154a0();
    ((Obj *) &data_0215ba8c)->unk_2c = 0;
}
