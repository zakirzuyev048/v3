struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "ochre", 22, "mist", "queued", 84},
    {1, "queued", "piper", 64, "lime", "open", 223},
    {2, "reset", "cyan", 9, "lime", "closed", 362},
    {3, "merged", "ivory", 51, "lime", "warm", 501},
    {4, "open", "plum", 93, "lime", "active", 119},
    {5, "synced", "mist", 38, "teal", "cold", 258},
};
     