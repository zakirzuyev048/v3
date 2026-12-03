struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "reset", "moss", 48, "moss", "open", 254},
    {1, "merged", "cyan", 90, "moss", "closed", 393},
};
     