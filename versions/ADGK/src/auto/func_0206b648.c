/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef signed char s8;
typedef struct CallbackNode {
    void (*func)(void);
    void *arg;
    struct CallbackNode *next;
} CallbackNode;
extern s8 data_021540bc;
extern u32 data_021540c4;
extern u32 data_021540c0;
extern CallbackNode data_021540d4;
extern CallbackNode data_021540c8;
extern void func_0206b5d8(void);
extern void func_0206b5cc(void);
extern void func_02084c28(void);
extern void func_020022bc(CallbackNode *node);
extern void func_020022a4(CallbackNode *node);
extern void *func_0206b6f0(void);
extern void func_0206cd84(void);
extern void func_0206bef8(void);

/* SoundSystem_Init from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/sound/sound_system_init.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
void func_0206b648(void) {
    if (data_021540c4 != 0) {
        return;
    }
    data_021540c4 = 1;
    func_02084c28();
    data_021540c8.func = func_0206b5d8;
    data_021540c8.arg  = ((void *) 0);
    data_021540d4.func = func_0206b5cc;
    data_021540d4.arg  = ((void *) 0);
    func_020022bc(&data_021540c8);
    func_020022a4(&data_021540d4);
    func_0206b6f0();
    func_0206cd84();
    func_0206bef8();
    data_021540bc = -1;
    data_021540c0 = 1;
}
