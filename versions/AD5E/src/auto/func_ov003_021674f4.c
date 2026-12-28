/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
} Obj;

void func_020264e4(void *);
void func_02025594(void *);
void func_02023644(void *, s32, s32);
s32 func_020399a4(void *);
void func_020a5a1c(s32, s32);
void func_02039948(void *);

void func_ov003_021674f4(Obj *arg0) {
    arg0->unk_152 = 0x126;
    func_020264e4(arg0);
    func_02025594(arg0);
    func_02023644(arg0, 0x1C, 1);
    if (func_020399a4(arg0) != 0) {
        func_020a5a1c(0xA, arg0->unk_88);
        func_02039948(arg0);
    }
}
