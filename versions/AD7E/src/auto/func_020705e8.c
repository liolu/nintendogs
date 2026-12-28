/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef signed char s8;
typedef struct CallbackNode {
    void (*func)(void);
    void *arg;
    struct CallbackNode *next;
} CallbackNode;
extern s8 data_02151dbc;
extern u32 data_02151dc4;
extern u32 data_02151dc0;
extern CallbackNode data_02151dd4;
extern CallbackNode data_02151dc8;
extern void func_02070578(void);
extern void func_0207056c(void);
extern void func_020b06e8(void);
extern void func_020022b8(CallbackNode *node);
extern void func_020022a0(CallbackNode *node);
extern void *func_02070690(void);
extern void func_02071d24(void);
extern void func_02070e98(void);

/* SoundSystem_Init from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/sound/sound_system_init.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
void func_020705e8(void) {
    if (data_02151dc4 != 0) {
        return;
    }
    data_02151dc4 = 1;
    func_020b06e8();
    data_02151dc8.func = func_02070578;
    data_02151dc8.arg  = ((void *) 0);
    data_02151dd4.func = func_0207056c;
    data_02151dd4.arg  = ((void *) 0);
    func_020022b8(&data_02151dc8);
    func_020022a0(&data_02151dd4);
    func_02070690();
    func_02071d24();
    func_02070e98();
    data_02151dbc = -1;
    data_02151dc0 = 1;
}
