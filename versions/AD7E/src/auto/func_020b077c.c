/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef int s32;
extern u32 func_0208134c(void);
extern u32 func_02081360(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020b077c(void);
extern UnkSndCommand *data_0215898c;
extern UnkSndCommand *data_0215897c;

/* func_0207b334 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
UnkSndCommand *func_020b077c(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_0208134c();

    cmd = data_0215897c;
    if (cmd == 0) {
        func_02081360(enabled);
        return 0;
    }
    data_0215897c = cmd->next;
    if (data_0215897c == 0) {
        data_0215898c = 0;
    }
    func_02081360(enabled);
    return cmd;
}
