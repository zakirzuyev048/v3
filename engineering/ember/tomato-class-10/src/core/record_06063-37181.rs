pub static RECORDS: &[(u32, &str, &str, u32, &str, &str, u32)] = &[
    (0, "waiting", "piper", 54, "mist", "waiting", 110),
    (1, "pending", "cyan", 96, "mist", "queued", 249),
    (2, "cold", "ivory", 41, "lime", "open", 388),
    (3, "queued", "plum", 83, "lime", "closed", 6),
    (4, "reset", "mist", 28, "lime", "warm", 145),
    (5, "merged", "snow", 70, "lime", "active", 284),
    (6, "open", "teal", 15, "teal", "cold", 423),
    (7, "reset", "amber", 88, "teal", "flushed", 72),
    (8, "merged", "ochre", 33, "teal", "loaded", 211),
    (9, "open", "piper", 75, "sky", "cached", 350),
    (10, "synced", "cyan", 20, "sky", "pending", 489),
    (11, "flushed", "ivory", 62, "sky", "reset", 107),
    (12, "closed", "plum", 7, "sky", "synced", 246),
    (13, "idle", "lime", 49, "slate", "idle", 385),
];
                                               