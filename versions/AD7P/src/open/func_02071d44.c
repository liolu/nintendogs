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

extern Unk_022a8a10_eu_usa data_02152878;
extern void func_02071810(void);
extern void func_02073ca4(SoundFader *fader, s32 a, s32 b);

void func_02071d44(s32 arg0) {
    Unk_022a8a10_eu_usa *state = &data_02152878;

    if (state->running == 0) {
        return;
    }
    if (state->unk_04 != 0) {
        return;
    }
    if (arg0 == 0) {
        func_02071810();
        return;
    }
    func_02073ca4(&state->fader, 0, arg0);
    state->closeWhenFaded = 1;
}
