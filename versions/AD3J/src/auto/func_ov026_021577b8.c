/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_020a06d4(void);
void func_ov026_02158094(void *);
void func_ov026_021580a8(void *);
void func_ov026_02158344(void);
extern u8 func_ov026_021572d8;
extern u8 func_ov026_02157504;

void func_ov026_021577b8(void) {
    func_020a06d4();
    ((Obj *) data_ov026_02158994)->unk_108 = 0;
    ((Obj *) data_ov026_02158994)->unk_10c = 0;
    func_ov026_02158094(&func_ov026_021572d8);
    func_ov026_021580a8(&func_ov026_02157504);
    func_ov026_02158344();
}
