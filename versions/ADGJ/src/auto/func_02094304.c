/* compiler: 1.2/b56 -O4,p -lang c99 -inline on,noauto */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef int BOOL;

typedef struct {
    u16 wave[2];
    u8 key;
    u8 attack;
    u8 decay;
    u8 sustain;
    u8 release;
    u8 pan;
} InstParam;

typedef struct {
    u8 type;
    u8 pad;
    InstParam param;
} InstData;

typedef struct {
    u8 min;
    u8 max;
    InstData inst[1];
} DrumSet;

typedef struct {
    u8 key[8];
    InstData inst[1];
} KeySplit;

typedef struct {
    u8 header[0x38];
    u32 instCount;
    u32 instOffset[1];
} BankData;

typedef struct {
    u32 index;
    u32 sub;
} InstPos;

BOOL func_02094304(const BankData *bank, InstData *inst, InstPos *pos) {
    while (pos->index < bank->instCount) {
        u32 offset = bank->instOffset[pos->index];
        inst->type = (u8) offset;
        switch (inst->type) {
            case 1: {
                const InstParam *p = (const InstParam *) ((const u8 *) bank + (offset >> 8));
                inst->param        = *p;
                pos->index++;
                return 1;
            }
            case 16: {
                const DrumSet *set = (const DrumSet *) ((const u8 *) bank + (offset >> 8));
                while (pos->sub < (u32) (set->max - set->min + 1)) {
                    *inst = set->inst[pos->sub];
                    pos->sub++;
                    return 1;
                }
                break;
            }
            case 17: {
                const KeySplit *set = (const KeySplit *) ((const u8 *) bank + (offset >> 8));
                while (pos->sub < 8) {
                    if (set->key[pos->sub] == 0) {
                        break;
                    }
                    *inst = set->inst[pos->sub];
                    pos->sub++;
                    return 1;
                }
                break;
            }
        }
        pos->index++;
        pos->sub = 0;
    }
    return 0;
}
