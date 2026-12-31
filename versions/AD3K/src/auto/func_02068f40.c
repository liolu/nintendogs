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

extern u16 data_0215382c;
extern State data_02153830;
extern void func_020684ac(void);
extern s32 func_02068690(s32 channel, s32 side);
extern void func_020686b8(s32 channel, void (*handler)(s32, u32, s32));
extern void func_020688dc(s32 channel, u32 word, s32 failed);

/* One-time setup: clear the state, wait for the other CPU, hook the channel. */
void func_02068f40(void) {
    if (data_0215382c) {
        return;
    }
    data_0215382c        = 1;
    data_02153830.unk_00 = 0;
    data_02153830.unk_04 = 0;
    data_02153830.unk_1c = 0;
    data_02153830.unk_08 = 0;
    data_02153830.unk_0c = 0;
    func_020684ac();
    while (!func_02068690(5, 1)) {
    }
    func_020686b8(5, func_020688dc);
}
