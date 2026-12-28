/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
} Obj;

void func_020264f4(void *);
void func_020255a4(void *);
void func_02023654(void *, s32, s32);
s32 func_02039cc4(void *);
void func_020bbe80(s32, s32);
void func_02039c68(void *);

void func_ov003_02169294(Obj *arg0) {
    arg0->unk_152 = 0x126;
    func_020264f4(arg0);
    func_020255a4(arg0);
    func_02023654(arg0, 0x1C, 1);
    if (func_02039cc4(arg0) != 0) {
        func_020bbe80(0xA, arg0->unk_88);
        func_02039c68(arg0);
    }
}
