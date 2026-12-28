/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* SoundOutput_Pause from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/sound/sound_output_pause.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef struct SoundFader {
    s32 start;
    s32 target;
    s32 elapsed;
    s32 frames;
} SoundFader;
typedef struct Unk_022a8a10_eu_usa {
    int running;
    int unk_04;
    u8 unk_08[0x8];
    void *bufferL;
    void *bufferR;
    u32 bufferSize;
    int unk_18;
    int unk_1c;
    int unk_20;
    int unk_24;
    int alarm;
    u8 unk_2c[0xc];
    SoundFader fader;
    int closeWhenFaded;
    int appliedVolume;
} Unk_022a8a10_eu_usa;
extern Unk_022a8a10_eu_usa data_0215216c;
extern void func_020898f4(int arg0, int arg1, u32 alarmMask, int arg3);
extern int func_02089ecc(void);
extern void func_02089f0c(int arg0);
extern void func_02089f9c(int arg0);
void func_02071088(void) {
    Unk_022a8a10_eu_usa *state = &data_0215216c;
    int saved;

    if (state->running == 0) {
        return;
    }
    func_020898f4(state->unk_20, state->unk_24, state->alarm >= 0 ? 1 << state->alarm : 0, 0);
    saved = func_02089ecc();
    func_02089f9c(1);
    func_02089f0c(saved);
}
