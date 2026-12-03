struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "idle", "sky", 59, "amber", "idle", 489},
    {1, "loaded", "onyx", 4, "amber", "ready", 107},
    {2, "warm", "slate", 46, "amber", "queued", 246},
    {3, "ready", "moss", 88, "moss", "open", 385},
};
                 