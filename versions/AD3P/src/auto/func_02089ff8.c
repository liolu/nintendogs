/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef int s32;
extern u32 func_0208112c(void);
extern u32 func_02081140(u32 state);
extern void func_0208119c(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_02089ff8(u32 flags);
extern u32 func_0208a3a4(void);
extern u32 data_02155fe0;
extern UnkSndCommand *data_02155fec;
extern UnkSndCommand *data_02155fdc;
extern s32 data_02155ff0;
extern s32 data_02155ff8;
extern UnkSndCommand *data_02156000[9];

/* func_0207a818 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_02089ff8(u32 flags) {
    u32 enabled = func_0208112c();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_02155fe0 == func_0208a3a4()) {
            func_02081140(enabled);
            func_0208119c(100);
            enabled = func_0208112c();
        }
    } else if (data_02155fe0 == func_0208a3a4()) {
        func_02081140(enabled);
        return 0;
    }

    head = data_02156000[data_02155ff0];
    data_02155ff0++;
    if (data_02155ff0 > 8) {
        data_02155ff0 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_02155fec != 0) {
        data_02155fec->next = head;
    } else {
        data_02155fdc = head;
    }
    data_02155fec = tail;
    data_02155ff8--;
    data_02155fe0++;

    func_02081140(enabled);
    return head;
}
