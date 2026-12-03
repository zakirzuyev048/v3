struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "ochre", 21, "mist", "queued", 83},
    {1, "waiting", "piper", 63, "lime", "open", 222},
    {2, "pending", "cyan", 8, "lime", "closed", 361},
    {3, "cold", "ivory", 50, "lime", "warm", 500},
    {4, "queued", "plum", 92, "lime", "active", 118},
    {5, "reset", "mist", 37, "teal", "cold", 257},
    {6, "merged", "snow", 79, "teal", "merged", 396},
};
                                   