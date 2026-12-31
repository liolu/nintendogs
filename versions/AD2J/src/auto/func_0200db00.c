/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    s16 no;
    u8 pad_02[6];
    s32 handle;
    u8 pad_0c[8];
    s32 unk_14;
    s32 unk_18;
} Work;

extern Work data_0214a500;
extern s32 data_021328dc;
s32 func_020108cc(s32, s32);
void func_020a1f94(s32 *, s32);
s32 func_020a4438(s32 *, s32);

void func_0200db00(s32 no, s32 arg1) {
    Work *p = &data_0214a500;
    s32 *handle;
    s32 seq;

    p->no     = no;
    p->unk_18 = arg1;
    if (p->unk_14 == -1) {
        return;
    }
    seq    = func_020108cc(no, arg1);
    handle = &p->handle;
    if (*handle != 0) {
        func_020a1f94(handle, data_021328dc);
        func_020a4438(handle, seq);
        return;
    }
    if (seq == 0xff) {
        return;
    }
    func_020a4438(handle, seq);
}
