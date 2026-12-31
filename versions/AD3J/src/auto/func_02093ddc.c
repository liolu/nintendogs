/* compiler: 1.2/b56 -O4,p -lang c99 -inline on,noauto */
typedef unsigned int u32;
typedef int s32;
extern u32 func_020b0e80(void);
extern u32 func_020b0e94(u32 state);
extern void func_020b0ef0(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_02093ddc(u32 flags);
extern u32 func_02094188(void);
extern u32 data_0214d784;
extern UnkSndCommand *data_0214d790;
extern UnkSndCommand *data_0214d780;
extern s32 data_0214d794;
extern s32 data_0214d79c;
extern UnkSndCommand *data_0214d7a4[9];

/* func_0207b090 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_02093ddc(u32 flags) {
    u32 enabled = func_020b0e80();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags == 0) {
        if (data_0214d784 == func_02094188()) {
            func_020b0e94(enabled);
            return 0;
        }
    } else {
        while (data_0214d784 == func_02094188()) {
            func_020b0e94(enabled);
            func_020b0ef0(100);
            enabled = func_020b0e80();
        }
    }

    head = data_0214d7a4[data_0214d794];
    data_0214d794++;
    if (data_0214d794 > 8) {
        data_0214d794 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_0214d790 != 0) {
        data_0214d790->next = head;
    } else {
        data_0214d780 = head;
    }
    data_0214d790 = tail;
    data_0214d79c--;
    data_0214d784++;

    func_020b0e94(enabled);
    return head;
}
