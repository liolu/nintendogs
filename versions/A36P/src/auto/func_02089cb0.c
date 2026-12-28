/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef int s32;
extern u32 func_02080b08(void);
extern u32 func_02080b1c(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_02089cb0(void);
extern UnkSndCommand *data_0215618c;
extern UnkSndCommand *data_0215617c;

/* func_0207adcc from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_02089cb0(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_02080b08();

    cmd = data_0215617c;
    if (cmd == 0) {
        func_02080b1c(enabled);
        return 0;
    }
    data_0215617c = cmd->next;
    if (data_0215617c == 0) {
        data_0215618c = 0;
    }
    func_02080b1c(enabled);
    return cmd;
}
