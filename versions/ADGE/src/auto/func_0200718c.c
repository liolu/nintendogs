/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

s32 func_0206da50(void *, void *);                  /* extern */

void func_0200718c(Obj *arg0, Unk1 *arg1) {
    arg0->unk_00   = 0;
    arg0->unk_04   = 1;
    arg0->unk_08   = 1;
    arg0->unk_0c = 0;
    arg1->unk_00   = 0;
    arg1->unk_04   = 0;
    arg1->unk_08   = 0;
    do {

    } while (func_0206da50(arg0, arg1) != 0);
}
