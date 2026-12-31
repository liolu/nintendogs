/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef struct State {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10[3];
    s32 unk_1c;
} State;

extern u16 data_0214f56c;
extern State data_0214f570;
extern void func_0206d090(void);
extern s32 func_0206d274(s32 channel, s32 side);
extern void func_0206d29c(s32 channel, void (*handler)(s32, u32, s32));
extern void func_0206d4c0(s32 channel, u32 word, s32 failed);

/* One-time setup: clear the state, wait for the other CPU, hook the channel. */
void func_0206db24(void) {
    if (data_0214f56c) {
        return;
    }
    data_0214f56c        = 1;
    data_0214f570.unk_00 = 0;
    data_0214f570.unk_04 = 0;
    data_0214f570.unk_1c = 0;
    data_0214f570.unk_08 = 0;
    data_0214f570.unk_0c = 0;
    func_0206d090();
    while (!func_0206d274(5, 1)) {
    }
    func_0206d29c(5, func_0206d4c0);
}
