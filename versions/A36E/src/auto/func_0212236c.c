/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063760 from projets/children-of-mana/src/auto/func_02063760.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_02080448(void);
extern u32 func_0208045c(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_0212236c(void);
extern UnkSndCommand *data_021564a8;
extern UnkSndCommand *data_02156498;
UnkSndCommand *func_0212236c(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_02080448();

    cmd = data_02156498;
    if (cmd == 0) {
        func_0208045c(enabled);
        return 0;
    }
    data_02156498 = cmd->next;
    if (data_02156498 == 0) {
        data_021564a8 = 0;
    }
    func_0208045c(enabled);
    return cmd;
}
