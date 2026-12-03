struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "ochre", 63, "sky", "synced", 205},
    {1, "active", "piper", 8, "slate", "idle", 344},
    {2, "waiting", "mint", 50, "slate", "ready", 483},
};
                                                     