struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "cached", "lime", 70, "slate", "waiting", 509},
    {1, "active", "ash", 15, "slate", "queued", 127},
    {2, "waiting", "sky", 57, "ochre", "open", 266},
    {3, "pending", "onyx", 2, "ochre", "closed", 405},
};
