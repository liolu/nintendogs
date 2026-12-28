/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x104];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_02071078(s32);
void func_02070abc(void);
void func_ov027_0215938c(void);

void func_ov027_0215890c(void) {
    func_02071078(0xFFFF);
    func_02070abc();
    ((Obj *) data_ov027_02159b34)->unk_00  = 0;
    ((Obj *) data_ov027_02159b34)->unk_108 = 0;
    ((Obj *) data_ov027_02159b34)->unk_10c = 0;
    func_ov027_0215938c();
}
