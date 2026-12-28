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
extern s32 func_02089d3c(void);
extern UnkSndCommand *data_0215687c;

/* func_0207ac8c from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/snd/snd_command.c (license: none), reused
 * by tools/donor_match.py */
s32 func_02089d3c(void) {
    u32 enabled = func_0208134c();
    s32 count   = 0;
    UnkSndCommand *cmd;

    for (cmd = data_0215687c; cmd != 0; cmd = cmd->next) {
        count++;
    }
    func_02081360(enabled);
    return count;
}
