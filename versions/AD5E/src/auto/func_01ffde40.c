#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u32 start;
    u32 end;
    u8 unk_28[0x1c];
    u16 id;
    s16 refCount;
} File;

typedef struct {
    u8 data[0x5000];
    File file;
} Buffer;

typedef struct {
    s16 count;
    Buffer *buffers;
} Pool;

typedef struct {
    u16 current;
    u16 changed;
    Buffer *buffers[2];
} Slot;

typedef struct {
    u8 unk_00[0xc0];
    Slot slots[1];
} Owner;

typedef struct {
    u32 a;
    u32 b;
} FileId;

extern Pool *data_02158aec;
extern FileId data_02158af4[];
extern void func_020c7a14(File *file, FileId id);
extern void func_02087e80(File *file, void *dst, u32 size);

static inline Buffer *FindLoaded(u32 id) {
    Buffer *found = NULL;
    s16 i;
    for (i = 0; i < data_02158aec->count; i++) {
        Buffer *b = &data_02158aec->buffers[i];
        if (b->file.id == id) {
            found = b;
            break;
        }
    }
    return found;
}

static inline Buffer *FindFree(void) {
    Buffer *found = NULL;
    s16 i;
    for (i = 0; i < data_02158aec->count; i++) {
        Buffer *b = &data_02158aec->buffers[i];
        if (b->file.refCount <= 0) {
            found = b;
            break;
        }
    }
    return found;
}

/* Gives the slot a buffer holding the file `id`, loading it into a free buffer if needed. */
s32 func_01ffde40(Owner *owner, s16 index, u32 id) {
    Slot *slot     = &owner->slots[index];
    Buffer *buffer = FindLoaded(id);
    if (buffer == NULL) {
        buffer = FindFree();
        func_020c7a14(&buffer->file, data_02158af4[id]);
        func_02087e80(&buffer->file, buffer, buffer->file.end - buffer->file.start);
        buffer->file.id = id;
    }
    slot->changed                    = 1;
    slot->buffers[slot->current ^ 1] = buffer;
    buffer->file.refCount++;
    return 1;
}
