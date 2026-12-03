struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "sky", 48, "plum", "idle", 4},
    {1, "loaded", "onyx", 90, "plum", "ready", 143},
    {2, "warm", "slate", 35, "plum", "queued", 282},
    {3, "ready", "moss", 77, "snow", "open", 421},
    {4, "cached", "ochre", 22, "snow", "closed", 39},
};
                                 