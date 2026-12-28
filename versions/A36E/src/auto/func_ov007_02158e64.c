/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x58];
    s16 unk_58;
} Obj;

s32 func_0211cc4c(void);
void func_0211d258(void *, void *);
extern u8 func_ov007_02158bcc;

void func_ov007_02158e64(void) {
    s32 sp0;

    if (func_0211cc4c() == 0) {
        return;
    }
    ((Obj *) data_ov007_0215bf20)->unk_58 = 0x384;
    func_0211d258(&func_ov007_02158bcc, &sp0);
}
