/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
} Obj;

void func_0208bab0(void *);
s32 func_02089d60(void *, s32);
void *func_0208cb54(void *, s32);
void func_0208ca98(void);
void func_0208b900(void *);
s32 func_0208b868(void *, void *);
void *func_0208cdb0(void);
void func_02067890(void *, void *, void *);
void func_02006a20(void *, void *);
s32 func_0208cd80(s32, s32);
void *func_0208d218(void *, s32, void *);
void func_0208cca0(void *, void *);

s32 func_ov014_0215865c(void *arg0) {
    u32 buf[3];
    void *r6;
    s32 r5;
    Obj *r4;

    func_0208bab0(arg0);
    r6 = func_0208cb54(arg0, func_02089d60(arg0, 0));
    func_0208ca98();
    func_0208b900(buf);
    r5         = func_0208b868(arg0, buf);
    r4         = (Obj *) ((u8 *) func_0208cdb0());
    r4->unk_3c = 0;
    r4->unk_40 = 0x400;
    r4->unk_44 = 0;
    r4->unk_30 = 0;
    r4->unk_34 = 0x3000;
    r4->unk_38 = 0x7000;
    func_02067890((u8 *) r4 + 0x3C, (u8 *) r4 + 0x30, (u8 *) r4 + 0x48);
    func_02006a20((u8 *) r4 + 0x48, (u8 *) r4 + 0x48);
    r4 = (Obj *) ((u8 *) func_0208cd80(r5, 0));
    func_0208cca0((u8 *) r4, func_0208d218(arg0, 0x88, r6));
    return r5;
}
