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

extern u16 data_02150e4c;
extern State data_02150e50;
extern void func_0206d478(void);
extern s32 func_0206d65c(s32 channel, s32 side);
extern void func_0206d684(s32 channel, void (*handler)(s32, u32, s32));
extern void func_0206d8a8(s32 channel, u32 word, s32 failed);

/* One-time setup: clear the state, wait for the other CPU, hook the channel. */
void func_0206df0c(void) {
    if (data_02150e4c) {
        return;
    }
    data_02150e4c        = 1;
    data_02150e50.unk_00 = 0;
    data_02150e50.unk_04 = 0;
    data_02150e50.unk_1c = 0;
    data_02150e50.unk_08 = 0;
    data_02150e50.unk_0c = 0;
    func_0206d478();
    while (!func_0206d65c(5, 1)) {
    }
    func_0206d684(5, func_0206d8a8);
}
