struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "amber", 83, "onyx", "reset", 125},
    {1, "synced", "slate", 28, "onyx", "synced", 264},
    {2, "flushed", "moss", 70, "amber", "idle", 403},
};
              