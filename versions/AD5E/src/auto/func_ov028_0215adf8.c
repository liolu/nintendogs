/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_0206f6c4(void);
void func_ov028_0215b6d4(void *);
void func_ov028_0215b6e8(void *);
void func_ov028_0215b984(void);
extern u8 func_ov028_0215a918;
extern u8 func_ov028_0215ab44;

void func_ov028_0215adf8(void) {
    func_0206f6c4();
    ((Obj *) data_ov028_0215bfd4)->unk_108 = 0;
    ((Obj *) data_ov028_0215bfd4)->unk_10c = 0;
    func_ov028_0215b6d4(&func_ov028_0215a918);
    func_ov028_0215b6e8(&func_ov028_0215ab44);
    func_ov028_0215b984();
}
