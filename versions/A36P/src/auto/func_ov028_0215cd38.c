/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_0206f2bc(void);
void func_ov028_0215d614(void *);
void func_ov028_0215d628(void *);
void func_ov028_0215d8c4(void);
extern u8 func_ov028_0215c858;
extern u8 func_ov028_0215ca84;

void func_ov028_0215cd38(void) {
    func_0206f2bc();
    ((Obj *) data_ov028_0215df14)->unk_108 = 0;
    ((Obj *) data_ov028_0215df14)->unk_10c = 0;
    func_ov028_0215d614(&func_ov028_0215c858);
    func_ov028_0215d628(&func_ov028_0215ca84);
    func_ov028_0215d8c4();
}
