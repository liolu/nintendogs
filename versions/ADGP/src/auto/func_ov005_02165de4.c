/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x1f0];
    void *unk_1f0;
    void *unk_1f4;
    void *unk_1f8;
    u8 unk_1fc[0x18];
    void *unk_214;
} Obj;

extern void func_ov005_02165c30(void);
extern void func_ov005_02165740(void);
extern void func_ov005_02165d84(void);
void func_020bdd88(void *, s32);
void *func_020038b8(void *, s32);

void func_ov005_02165de4(void *arg0, void *arg1) {
    Obj *p = (Obj *) ((u8 *) arg0);
    Unk1 *q;

    func_020bdd88(arg0, 0x6E);
    p->unk_1f4        = (void *) func_ov005_02165c30;
    p->unk_1f8        = (void *) func_ov005_02165740;
    p->unk_1f0        = (void *) func_ov005_02165d84;
    p->unk_214        = func_020038b8(arg1, 0xC);
    q                 = (Unk1 *) ((u8 *) p->unk_214);
    *(s16 *) (u8 *) q = -1;
    q->unk_04         = 0;
}
