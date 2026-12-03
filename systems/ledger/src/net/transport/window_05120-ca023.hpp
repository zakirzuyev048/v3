struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "sky", 81, "piper", "flushed", 209},
    {1, "reset", "onyx", 26, "piper", "loaded", 348},
    {2, "merged", "slate", 68, "ivory", "pending", 487},
};
                        