/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef int s32;
extern u32 func_0207c414(void);
extern u32 func_0207c428(u32 state);
extern void func_0207c484(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_0208524c(u32 flags);
extern u32 func_020855f8(void);
extern u32 data_02158a78;
extern UnkSndCommand *data_02158a84;
extern UnkSndCommand *data_02158a74;
extern s32 data_02158a88;
extern s32 data_02158a90;
extern UnkSndCommand *data_02158a98[9];

/* func_02075de0 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_0208524c(u32 flags) {
    u32 enabled = func_0207c414();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_02158a78 == func_020855f8()) {
            func_0207c428(enabled);
            func_0207c484(100);
            enabled = func_0207c414();
        }
    } else if (data_02158a78 == func_020855f8()) {
        func_0207c428(enabled);
        return 0;
    }

    head = data_02158a98[data_02158a88];
    data_02158a88++;
    if (data_02158a88 > 8) {
        data_02158a88 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_02158a84 != 0) {
        data_02158a84->next = head;
    } else {
        data_02158a74 = head;
    }
    data_02158a84 = tail;
    data_02158a90--;
    data_02158a78++;

    func_0207c428(enabled);
    return head;
}
