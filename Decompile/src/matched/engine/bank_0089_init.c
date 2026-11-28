typedef struct {
    unsigned int words[4];
} WordBlock;

typedef struct {
    unsigned short first;
    unsigned short second;
    float value;
    unsigned int flags;
} ScalarBlock;

WordBlock *__fastcall FUN_008b4840(WordBlock *self)
{
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    self->words[3] = 0;
    return self;
}

ScalarBlock *__fastcall FUN_008b5c10(ScalarBlock *self)
{
    self->value = 0.0f;
    self->first = 0;
    self->second = 0;
    self->flags = 0;
    return self;
}

WordBlock *__fastcall FUN_008b5d60(WordBlock *self)
{
    self->words[1] = 0;
    return self;
}

WordBlock *__fastcall FUN_008b62b0(WordBlock *self)
{
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[3] = 0;
    return self;
}
