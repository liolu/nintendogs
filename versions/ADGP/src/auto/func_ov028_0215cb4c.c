/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x104];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_02070068(s32);
void func_0206faac(void);
void func_ov028_0215d5cc(void);

void func_ov028_0215cb4c(void) {
    func_02070068(0xFFFF);
    func_0206faac();
    ((Obj *) data_ov028_0215dd74)->unk_00  = 0;
    ((Obj *) data_ov028_0215dd74)->unk_108 = 0;
    ((Obj *) data_ov028_0215dd74)->unk_10c = 0;
    func_ov028_0215d5cc();
}
