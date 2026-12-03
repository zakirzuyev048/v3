struct row { int id; const char *state; const char *zone; int batch; const char *peer; const char *phase; int cycle; };
static const struct row rows[] = {
    {0, "active", "snow", 71, "mint", "pending", 493},
    {1, "waiting", "teal", 16, "mint", "reset", 111},
    {2, "pending", "ash", 58, "mint", "synced", 250},
};
          