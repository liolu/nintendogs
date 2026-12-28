/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_0206fa80(void);
void func_ov028_0215d534(void *);
void func_ov028_0215d548(void *);
void func_ov028_0215d7e4(void);
extern u8 func_ov028_0215c778;
extern u8 func_ov028_0215c9a4;

void func_ov028_0215cc58(void) {
    func_0206fa80();
    ((Obj *) data_ov028_0215de34)->unk_108 = 0;
    ((Obj *) data_ov028_0215de34)->unk_10c = 0;
    func_ov028_0215d534(&func_ov028_0215c778);
    func_ov028_0215d548(&func_ov028_0215c9a4);
    func_ov028_0215d7e4();
}
