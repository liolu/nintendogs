/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_0206ed18(void);
void func_ov028_021595f4(void *);
void func_ov028_02159608(void *);
void func_ov028_021598a4(void);
extern u8 func_ov028_02158838;
extern u8 func_ov028_02158a64;

void func_ov028_02158d18(void) {
    func_0206ed18();
    ((Obj *) data_ov028_02159ef4)->unk_108 = 0;
    ((Obj *) data_ov028_02159ef4)->unk_10c = 0;
    func_ov028_021595f4(&func_ov028_02158838);
    func_ov028_02159608(&func_ov028_02158a64);
    func_ov028_021598a4();
}
