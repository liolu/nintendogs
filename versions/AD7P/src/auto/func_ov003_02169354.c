/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
} Obj;

void func_02026564(void *);
void func_02025614(void *);
void func_020236c4(void *, s32, s32);
s32 func_02039d34(void *);
void func_020bc120(s32, s32);
void func_02039cd8(void *);

void func_ov003_02169354(Obj *arg0) {
    arg0->unk_152 = 0x126;
    func_02026564(arg0);
    func_02025614(arg0);
    func_020236c4(arg0, 0x1C, 1);
    if (func_02039d34(arg0) != 0) {
        func_020bc120(0xA, arg0->unk_88);
        func_02039cd8(arg0);
    }
}
