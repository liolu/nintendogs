/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063760 from projets/children-of-mana/src/auto/func_02063760.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_0208112c(void);
extern u32 func_02081140(u32 state);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_02089a68(void);
extern UnkSndCommand *data_02155fec;
extern UnkSndCommand *data_02155fdc;
UnkSndCommand *func_02089a68(void) {
    UnkSndCommand *cmd;
    u32 enabled = func_0208112c();

    cmd = data_02155fdc;
    if (cmd == 0) {
        func_02081140(enabled);
        return 0;
    }
    data_02155fdc = cmd->next;
    if (data_02155fdc == 0) {
        data_02155fec = 0;
    }
    func_02081140(enabled);
    return cmd;
}
