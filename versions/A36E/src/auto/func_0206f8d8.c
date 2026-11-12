/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef signed char s8;
typedef struct CallbackNode {
    void (*func)(void);
    void *arg;
    struct CallbackNode *next;
} CallbackNode;
extern s8 data_0214dc5c;
extern u32 data_0214dc64;
extern u32 data_0214dc60;
extern CallbackNode data_0214dc74;
extern CallbackNode data_0214dc68;
extern void func_0206f810(void);
extern void func_0206f804(void);
extern void func_02122320(void);
extern void func_02002240(CallbackNode *node);
extern void func_02002228(CallbackNode *node);
extern void *func_0206f980(void);
extern void func_02071058(void);
extern void func_0207018c(void);

/* SoundSystem_Init from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/sound/sound_system_init.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
void func_0206f8d8(void) {
    if (data_0214dc64 != 0) {
        return;
    }
    data_0214dc64 = 1;
    func_02122320();
    data_0214dc68.func = func_0206f810;
    data_0214dc68.arg  = ((void *) 0);
    data_0214dc74.func = func_0206f804;
    data_0214dc74.arg  = ((void *) 0);
    func_02002240(&data_0214dc68);
    func_02002228(&data_0214dc74);
    func_0206f980();
    func_02071058();
    func_0207018c();
    data_0214dc5c = -1;
    data_0214dc60 = 1;
}
