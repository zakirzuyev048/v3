struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "warm", "piper", 51, "slate", "idle", 199},
    {1, "ready", "mint", 93, "slate", "ready", 338},
    {2, "cached", "ivory", 38, "slate", "waiting", 477},
    {3, "active", "plum", 80, "slate", "queued", 95},
    {4, "waiting", "lime", 25, "ochre", "open", 234},
    {5, "pending", "snow", 67, "ochre", "closed", 373},
    {6, "cold", "teal", 12, "ochre", "warm", 512},
};
                                    