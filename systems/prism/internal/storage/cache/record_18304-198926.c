struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "queued", "onyx", 73, "plum", "ready", 368},
    {1, "reset", "sky", 18, "plum", "waiting", 507},
    {2, "merged", "amber", 60, "snow", "open", 125},
    {3, "open", "ochre", 5, "snow", "closed", 264},
    {4, "synced", "moss", 47, "snow", "warm", 403},
};
     