/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x104];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_0206f2d4(s32);
void func_0206ed18(void);
void func_ov028_0215974c(void);

void func_ov028_02158ccc(void) {
    func_0206f2d4(0xFFFF);
    func_0206ed18();
    ((Obj *) data_ov028_02159ef4)->unk_00  = 0;
    ((Obj *) data_ov028_02159ef4)->unk_108 = 0;
    ((Obj *) data_ov028_02159ef4)->unk_10c = 0;
    func_ov028_0215974c();
}
