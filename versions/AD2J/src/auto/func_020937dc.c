/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef int s32;
extern u32 func_020b0e80(void);
extern u32 func_020b0e94(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020937dc(void);
extern UnkSndCommand *data_0214d790;
extern UnkSndCommand *data_0214d780;

/* func_0207adcc from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_020937dc(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_020b0e80();

    cmd = data_0214d780;
    if (cmd == 0) {
        func_020b0e94(enabled);
        return 0;
    }
    data_0214d780 = cmd->next;
    if (data_0214d780 == 0) {
        data_0214d790 = 0;
    }
    func_020b0e94(enabled);
    return cmd;
}
