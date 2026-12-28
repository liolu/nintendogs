/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef int s32;
extern u32 func_02080b08(void);
extern u32 func_02080b1c(u32 state);
extern void func_02080b78(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_0208a240(u32 flags);
extern u32 func_0208a5ec(void);
extern u32 data_02156180;
extern UnkSndCommand *data_0215618c;
extern UnkSndCommand *data_0215617c;
extern s32 data_02156190;
extern s32 data_02156198;
extern UnkSndCommand *data_021561a0[9];

/* func_0207a818 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_0208a240(u32 flags) {
    u32 enabled = func_02080b08();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_02156180 == func_0208a5ec()) {
            func_02080b1c(enabled);
            func_02080b78(100);
            enabled = func_02080b08();
        }
    } else if (data_02156180 == func_0208a5ec()) {
        func_02080b1c(enabled);
        return 0;
    }

    head = data_021561a0[data_02156190];
    data_02156190++;
    if (data_02156190 > 8) {
        data_02156190 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_0215618c != 0) {
        data_0215618c->next = head;
    } else {
        data_0215617c = head;
    }
    data_0215618c = tail;
    data_02156198--;
    data_02156180++;

    func_02080b1c(enabled);
    return head;
}
