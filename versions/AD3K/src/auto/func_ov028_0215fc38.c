/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_0206aae0(void);
void func_ov028_02160514(void *);
void func_ov028_02160528(void *);
void func_ov028_021607c4(void);
extern u8 func_ov028_0215f758;
extern u8 func_ov028_0215f984;

void func_ov028_0215fc38(void) {
    func_0206aae0();
    ((Obj *) data_ov028_02160e14)->unk_108 = 0;
    ((Obj *) data_ov028_02160e14)->unk_10c = 0;
    func_ov028_02160514(&func_ov028_0215f758);
    func_ov028_02160528(&func_ov028_0215f984);
    func_ov028_021607c4();
}
