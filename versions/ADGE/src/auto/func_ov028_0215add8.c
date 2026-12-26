/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_0206f6c4(void);
void func_ov028_0215b6b4(void *);
void func_ov028_0215b6c8(void *);
void func_ov028_0215b964(void);
extern void *data_ov028_0215bfb4;
extern u8 func_ov028_0215a8f8;
extern u8 func_ov028_0215ab24;

void func_ov028_0215add8(void) {
    func_0206f6c4();
    ((Obj *) data_ov028_0215bfb4)->unk_108 = 0;
    ((Obj *) data_ov028_0215bfb4)->unk_10c = 0;
    func_ov028_0215b6b4(&func_ov028_0215a8f8);
    func_ov028_0215b6c8(&func_ov028_0215ab24);
    func_ov028_0215b964();
}
