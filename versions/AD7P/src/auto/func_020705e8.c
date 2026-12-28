/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef signed char s8;
typedef struct CallbackNode {
    void (*func)(void);
    void *arg;
    struct CallbackNode *next;
} CallbackNode;
extern s8 data_02151ebc;
extern u32 data_02151ec4;
extern u32 data_02151ec0;
extern CallbackNode data_02151ed4;
extern CallbackNode data_02151ec8;
extern void func_02070578(void);
extern void func_0207056c(void);
extern void func_02089b60(void);
extern void func_020022b8(CallbackNode *node);
extern void func_020022a0(CallbackNode *node);
extern void *func_02070690(void);
extern void func_02071d24(void);
extern void func_02070e98(void);

/* SoundSystem_Init from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/sound/sound_system_init.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
void func_020705e8(void) {
    if (data_02151ec4 != 0) {
        return;
    }
    data_02151ec4 = 1;
    func_02089b60();
    data_02151ec8.func = func_02070578;
    data_02151ec8.arg  = ((void *) 0);
    data_02151ed4.func = func_0207056c;
    data_02151ed4.arg  = ((void *) 0);
    func_020022b8(&data_02151ec8);
    func_020022a0(&data_02151ed4);
    func_02070690();
    func_02071d24();
    func_02070e98();
    data_02151ebc = -1;
    data_02151ec0 = 1;
}
