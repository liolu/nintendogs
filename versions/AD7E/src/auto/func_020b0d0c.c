/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef int s32;
extern u32 func_0208134c(void);
extern u32 func_02081360(u32 state);
extern void func_020813bc(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020b0d0c(u32 flags);
extern u32 func_020b10b8(void);
extern u32 data_02158980;
extern UnkSndCommand *data_0215898c;
extern UnkSndCommand *data_0215897c;
extern s32 data_02158990;
extern s32 data_02158998;
extern UnkSndCommand *data_021589a0[9];

/* func_0207ad80 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_020b0d0c(u32 flags) {
    u32 enabled = func_0208134c();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_02158980 == func_020b10b8()) {
            func_02081360(enabled);
            func_020813bc(100);
            enabled = func_0208134c();
        }
    } else if (data_02158980 == func_020b10b8()) {
        func_02081360(enabled);
        return 0;
    }

    head = data_021589a0[data_02158990];
    data_02158990++;
    if (data_02158990 > 8) {
        data_02158990 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_0215898c != 0) {
        data_0215898c->next = head;
    } else {
        data_0215897c = head;
    }
    data_0215898c = tail;
    data_02158998--;
    data_02158980++;

    func_02081360(enabled);
    return head;
}
