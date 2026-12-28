/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_0206fa80(void);
void func_ov028_0215d474(void *);
void func_ov028_0215d488(void *);
void func_ov028_0215d724(void);
extern u8 func_ov028_0215c6b8;
extern u8 func_ov028_0215c8e4;

void func_ov028_0215cb98(void) {
    func_0206fa80();
    ((Obj *) data_ov028_0215dd74)->unk_108 = 0;
    ((Obj *) data_ov028_0215dd74)->unk_10c = 0;
    func_ov028_0215d474(&func_ov028_0215c6b8);
    func_ov028_0215d488(&func_ov028_0215c8e4);
    func_ov028_0215d724();
}
