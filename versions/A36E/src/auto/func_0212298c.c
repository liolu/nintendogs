/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef int s32;
extern u32 func_02080448(void);
extern u32 func_0208045c(u32 state);
extern void func_020804b8(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_0212298c(u32 flags);
extern u32 func_02122d38(void);
extern u32 data_0215649c;
extern UnkSndCommand *data_021564a8;
extern UnkSndCommand *data_02156498;
extern s32 data_021564ac;
extern s32 data_021564b4;
extern UnkSndCommand *data_021564bc[9];

/* func_0207a818 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_0212298c(u32 flags) {
    u32 enabled = func_02080448();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_0215649c == func_02122d38()) {
            func_0208045c(enabled);
            func_020804b8(100);
            enabled = func_02080448();
        }
    } else if (data_0215649c == func_02122d38()) {
        func_0208045c(enabled);
        return 0;
    }

    head = data_021564bc[data_021564ac];
    data_021564ac++;
    if (data_021564ac > 8) {
        data_021564ac = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_021564a8 != 0) {
        data_021564a8->next = head;
    } else {
        data_02156498 = head;
    }
    data_021564a8 = tail;
    data_021564b4--;
    data_0215649c++;

    func_0208045c(enabled);
    return head;
}
