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

extern void func_02063b64(void);
extern void func_02063b50(void);
extern void func_0208083c(void *p, u32 size);

BOOL func_020648c0(BankData *bank, s32 program, s32 key, const InstData *inst) {
    u32 offset;

    if (program < 0) {
        return 0;
    }
    func_02063b64();
    if (program >= bank->instCount) {
        func_02063b50();
        return 0;
    }
    offset = bank->instOffset[program];
    switch ((u8) offset) {
        case 1:
        case 2:
        case 3:
        case 4: {
            InstParam *p              = (InstParam *) ((u8 *) bank + (offset >> 8));
            bank->instOffset[program] = (offset & ~0xff) | inst->type;
            *p                        = inst->param;
            break;
        }
        case 16: {
            DrumSet *set = (DrumSet *) ((u8 *) bank + (offset >> 8));
            u8 min       = set->min;
            u8 max       = set->max;
            if (key < min || key > max) {
                func_02063b50();
                return 0;
            }
            set->inst[key - min] = *inst;
            break;
        }
        case 17: {
            KeySplit *set = (KeySplit *) ((u8 *) bank + (offset >> 8));
            s32 i         = 0;
            while (key > set->key[i]) {
                i++;
                if (i >= 8) {
                    func_02063b50();
                    return 0;
                }
            }
            set->inst[i] = *inst;
            break;
        }
        default:
            func_02063b50();
            return 0;
    }
    func_02063b50();
    func_0208083c(bank, *(u32 *) (bank->header + 8));
    return 1;
}
