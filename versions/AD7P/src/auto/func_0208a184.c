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
extern UnkSndCommand *func_0208a184(u32 flags);
extern u32 func_0208a530(void);
extern u32 data_02156878;
extern UnkSndCommand *data_02156884;
extern UnkSndCommand *data_02156874;
extern s32 data_02156888;
extern s32 data_02156890;
extern UnkSndCommand *data_02156898[9];

/* func_0207a818 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_0208a184(u32 flags) {
    u32 enabled = func_0208134c();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_02156878 == func_0208a530()) {
            func_02081360(enabled);
            func_020813bc(100);
            enabled = func_0208134c();
        }
    } else if (data_02156878 == func_0208a530()) {
        func_02081360(enabled);
        return 0;
    }

    head = data_02156898[data_02156888];
    data_02156888++;
    if (data_02156888 > 8) {
        data_02156888 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_02156884 != 0) {
        data_02156884->next = head;
    } else {
        data_02156874 = head;
    }
    data_02156884 = tail;
    data_02156890--;
    data_02156878++;

    func_02081360(enabled);
    return head;
}
