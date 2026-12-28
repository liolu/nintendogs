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

extern void func_ov005_02168cd0(void);
extern void func_ov005_021687e0(void);
extern void func_ov005_02168e24(void);
void func_020bede4(void *, s32);
void *func_020869ec(void *, s32);

void func_ov005_02168e84(void *arg0, void *arg1) {
    Obj *p = (Obj *) ((u8 *) arg0);
    Unk1 *q;

    func_020bede4(arg0, 0x6E);
    p->unk_1f4        = (void *) func_ov005_02168cd0;
    p->unk_1f8        = (void *) func_ov005_021687e0;
    p->unk_1f0        = (void *) func_ov005_02168e24;
    p->unk_214        = func_020869ec(arg1, 0xC);
    q                 = (Unk1 *) ((u8 *) p->unk_214);
    *(s16 *) (u8 *) q = -1;
    q->unk_04         = 0;
}
