/* compiler: 1.2/base -pragma "opt_propagation off" */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    u32 top;
    u32 bottom;
    u8 unk_2c[0x1c];
} FSFile;

typedef struct {
    u16 unk_00;
    s8 unk_02;
    s16 unk_04;
    u32 unk_08;
} FileEntry;

typedef struct {
    u8 unk_00[0x66];
    s16 unk_66;
} Model;

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
} Global;

extern FileEntry data_02131d9c[];
extern Global *data_0215c638;
extern char data_02140cc8[];
extern char data_02140ce0[];
extern char data_02140cfc[];

extern BOOL func_02061994(void);
extern BOOL func_020d6b74(void);
extern BOOL func_020d6b58(void);
extern void func_02061954(void);
extern void func_0207a138(s32 clear, u32 mask);
extern void func_0205a120(char *dst, u32 size, const char *format, ...);
extern void func_02083b9c(FSFile *file);
extern BOOL func_0208384c(FSFile *file, const char *path);
extern void *func_020869ec(void *heap, u32 size);
extern s32 func_020836c8(FSFile *file, void *dst, s32 size);
extern BOOL func_02083804(FSFile *file);
extern void *func_02091ae0(u32 a, u32 b, u32 c);
extern void func_020961a8(void *a, void *b);
extern void func_02096214(void *a);

static inline void CheckCardPulledOut(void) {
    if (func_02061994()) {
        BOOL ready = FALSE;
        for (;;) {
            if (!ready && func_020d6b74()) {
                ready = TRUE;
            }
            if (ready && func_020d6b58()) {
                func_02061954();
            }
            func_0207a138(1, 1);
        }
    }
}

void func_0208bba8(void **model, void **anime, void *heap, s16 index) {
    char path[64];
    FSFile file;
    FSFile file2;
    Model *p;
    u32 size;
    s32 language;
    FileEntry *entry = &data_02131d9c[index];

    func_0205a120(path, sizeof(path), data_02140cc8, index);
    p = NULL;
    func_02083b9c(&file);
    CheckCardPulledOut();
    if (func_0208384c(&file, path)) {
        size = file.bottom - file.top;
        p    = func_020869ec(heap, size);
        func_020836c8(&file, p, size);
        func_02083804(&file);
    }
    CheckCardPulledOut();
    func_020961a8(p, func_02091ae0(data_0215c638->unk_38, entry->unk_08, 0));
    p->unk_66 = entry->unk_04;
    func_02096214(p);
    *model   = p;
    language = 0;
    if (language != 0) {
        func_0205a120(path, sizeof(path), data_02140ce0, language, index);
    } else {
        func_0205a120(path, sizeof(path), data_02140cfc, index);
    }
    p = NULL;
    func_02083b9c(&file2);
    CheckCardPulledOut();
    if (func_0208384c(&file2, path)) {
        size = file2.bottom - file2.top;
        p    = func_020869ec(heap, size);
        func_020836c8(&file2, p, size);
        func_02083804(&file2);
    }
    CheckCardPulledOut();
    *anime = p;
}
