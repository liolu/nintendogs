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

extern u16 data_02150f2c;
extern State data_02150f30;
extern void func_0206cc88(void);
extern s32 func_0206ce6c(s32 channel, s32 side);
extern void func_0206ce94(s32 channel, void (*handler)(s32, u32, s32));
extern void func_0206d0b8(s32 channel, u32 word, s32 failed);

/* One-time setup: clear the state, wait for the other CPU, hook the channel. */
void func_0206d71c(void) {
    if (data_02150f2c) {
        return;
    }
    data_02150f2c        = 1;
    data_02150f30.unk_00 = 0;
    data_02150f30.unk_04 = 0;
    data_02150f30.unk_1c = 0;
    data_02150f30.unk_08 = 0;
    data_02150f30.unk_0c = 0;
    func_0206cc88();
    while (!func_0206ce6c(5, 1)) {
    }
    func_0206ce94(5, func_0206d0b8);
}
