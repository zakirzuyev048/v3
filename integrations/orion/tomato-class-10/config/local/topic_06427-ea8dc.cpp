struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "slate", 30, "lime", "closed", 474},
    {1, "merged", "moss", 72, "lime", "warm", 92},
    {2, "open", "cyan", 17, "lime", "active", 231},
    {3, "synced", "piper", 59, "teal", "cold", 370},
    {4, "flushed", "mint", 4, "teal", "merged", 509},
    {5, "closed", "mist", 46, "teal", "flushed", 127},
};
         