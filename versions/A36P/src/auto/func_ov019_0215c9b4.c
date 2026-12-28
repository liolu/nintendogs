/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

s32 func_0200b8a0(s32, void *, void *);

s32 func_ov019_0215c9b4(Obj *arg0, s32 arg1, s32 arg2) {
    Triple tmp;
    s32 v;
    s32 r;

    if (arg0 != NULL) {
        v = (arg0 != NULL) ? arg0->unk_2c : 0;
        if (v != 0) {
            if (arg0 != NULL) {
                tmp = *(Triple *) ((u8 *) (u8 *) arg0 + 0x5C);
            }
            r = func_0200b8a0(arg1, (u8 *) (u8 *) arg0 + 0x68, &tmp);
            if (r < arg2) {
                return 1;
            }
        }
    }
    return 0;
}
