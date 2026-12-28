/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef int s32;
extern u32 func_0207c414(void);
extern u32 func_0207c428(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_02084cbc(void);
extern UnkSndCommand *data_02158a84;
extern UnkSndCommand *data_02158a74;

/* func_02076394 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_02084cbc(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_0207c414();

    cmd = data_02158a74;
    if (cmd == 0) {
        func_0207c428(enabled);
        return 0;
    }
    data_02158a74 = cmd->next;
    if (data_02158a74 == 0) {
        data_02158a84 = 0;
    }
    func_0207c428(enabled);
    return cmd;
}
