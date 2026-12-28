/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x104];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_0206b09c(s32);
void func_0206aae0(void);
void func_ov028_0216066c(void);

void func_ov028_0215fbec(void) {
    func_0206b09c(0xFFFF);
    func_0206aae0();
    ((Obj *) data_ov028_02160e14)->unk_00  = 0;
    ((Obj *) data_ov028_02160e14)->unk_108 = 0;
    ((Obj *) data_ov028_02160e14)->unk_10c = 0;
    func_ov028_0216066c();
}
