/* compiler: 1.2/b56 -O4,p -lang c99 -inline on,noauto */
typedef unsigned int u32;
typedef int s32;
extern u32 func_0208120c(void);
extern u32 func_02081220(u32 state);
extern void func_0208127c(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020641c4(u32 flags);
extern u32 func_02064570(void);
extern u32 data_0214b9ec;
extern UnkSndCommand *data_0214b9f8;
extern UnkSndCommand *data_0214b9e8;
extern s32 data_0214b9fc;
extern s32 data_0214ba04;
extern UnkSndCommand *data_0214ba0c[9];

/* func_0207b090 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_020641c4(u32 flags) {
    u32 enabled = func_0208120c();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags == 0) {
        if (data_0214b9ec == func_02064570()) {
            func_02081220(enabled);
            return 0;
        }
    } else {
        while (data_0214b9ec == func_02064570()) {
            func_02081220(enabled);
            func_0208127c(100);
            enabled = func_0208120c();
        }
    }

    head = data_0214ba0c[data_0214b9fc];
    data_0214b9fc++;
    if (data_0214b9fc > 8) {
        data_0214b9fc = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_0214b9f8 != 0) {
        data_0214b9f8->next = head;
    } else {
        data_0214b9e8 = head;
    }
    data_0214b9f8 = tail;
    data_0214ba04--;
    data_0214b9ec++;

    func_02081220(enabled);
    return head;
}
