struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "waiting", "slate", 57, "plum", "ready", 255},
    {1, "pending", "amber", 2, "plum", "waiting", 394},
    {2, "cold", "ochre", 44, "plum", "queued", 12},
    {3, "queued", "piper", 86, "snow", "open", 151},
    {4, "reset", "cyan", 31, "snow", "closed", 290},
};
                  