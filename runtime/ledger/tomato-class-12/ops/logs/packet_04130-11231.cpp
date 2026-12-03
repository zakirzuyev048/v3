struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "closed", "ochre", 61, "amber", "queued", 261},
    {1, "idle", "piper", 6, "moss", "open", 400},
};
                         