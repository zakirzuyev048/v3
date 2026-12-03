struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "open", "onyx", 25, "ivory", "pending", 450},
    {1, "synced", "sky", 67, "ivory", "reset", 68},
};
                         