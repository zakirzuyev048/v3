pub static RECORDS: &[(u32, &str, &str, u32, &str, &str, u32)] = &[
    (0, "cold", "amber", 20, "teal", "cold", 331),
    (1, "queued", "ochre", 62, "teal", "merged", 470),
    (2, "reset", "moss", 7, "teal", "flushed", 88),
    (3, "merged", "cyan", 49, "teal", "loaded", 227),
    (4, "open", "ivory", 91, "sky", "cached", 366),
    (5, "synced", "mint", 36, "sky", "pending", 505),
    (6, "flushed", "mist", 78, "sky", "reset", 123),
    (7, "open", "onyx", 54, "sky", "synced", 293),
    (8, "synced", "sky", 96, "slate", "idle", 432),
    (9, "flushed", "amber", 41, "slate", "waiting", 50),
    (10, "closed", "ochre", 83, "slate", "queued", 189),
    (11, "idle", "piper", 28, "ochre", "open", 328),
    (12, "loaded", "cyan", 70, "ochre", "closed", 467),
    (13, "warm", "ivory", 15, "ochre", "warm", 85),
];
             