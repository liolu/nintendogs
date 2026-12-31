/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef int BOOL;
extern void func_0209377c(void);
extern void func_02093768(void);
typedef struct {
    u16 wave[2];
    u8 key;
    u8 attack;
    u8 decay;
    u8 sustain;
    u8 release;
    u8 pan;
} SndInstParam;
typedef struct {
    u8 type;
    u8 padding_;
    SndInstParam param;
} SndInstData;
typedef struct {
    u8 fileHeader[0x10];
    u8 blockHeader[8];
    u32 waveArcLink[8];
    u32 instCount;
    u32 instOffset[1];
} SndBankData;
typedef struct {
    u8 min;
    u8 max;
    SndInstData instOffset[1];
} SndDrumSet;
typedef struct {
    u8 key[8];
    SndInstData instOffset[1];
} SndKeySplit;

BOOL func_020946d0(const SndBankData *bank, int prgNo, int key, SndInstData *inst) {
    u32 instOffset;
    int index;

    if (prgNo < 0) {
        return 0;
    }
    func_0209377c();
    if ((u32) prgNo >= bank->instCount) {
        func_02093768();
        return 0;
    }
    instOffset = bank->instOffset[prgNo];
    inst->type = (u8) instOffset;
    switch (inst->type) {
        case 1:
        case 2:
        case 3:
        case 4:
            inst->param = *(const SndInstParam *) ((const u8 *) bank + (instOffset >> 8));
            break;
        case 16: {
            const SndDrumSet *set = (const SndDrumSet *) ((const u8 *) bank + (instOffset >> 8));
            u8 min                = set->min;
            u8 max                = set->max;
            if (key < min || key > max) {
                func_02093768();
                return 0;
            }
            *inst = set->instOffset[key - min];
            break;
        }
        case 17: {
            const SndKeySplit *split = (const SndKeySplit *) ((const u8 *) bank + (instOffset >> 8));
            index                    = 0;
            while (key > split->key[index]) {
                index++;
                if (index >= 8) {
                    func_02093768();
                    return 0;
                }
            }
            *inst = split->instOffset[index];
            break;
        }
        case 0:
        default:
            func_02093768();
            return 0;
    }
    func_02093768();
    return 1;
}
