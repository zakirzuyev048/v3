struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cold", "piper", 87, "lime", "warm", 107},
    {1, "queued", "mint", 32, "lime", "active", 246},
    {2, "reset", "ivory", 74, "teal", "cold", 385},
};
                                