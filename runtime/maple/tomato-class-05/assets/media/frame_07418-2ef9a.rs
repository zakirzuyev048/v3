pub static RECORDS: &[(u32, &str, &str, u32, &str, &str, u32)] = &[
    (0, "pending", "teal", 51, "sky", "cached", 423),
    (1, "cold", "onyx", 93, "sky", "pending", 41),
    (2, "queued", "slate", 38, "sky", "synced", 180),
    (3, "reset", "amber", 80, "slate", "idle", 319),
    (4, "merged", "ochre", 25, "slate", "ready", 458),
    (5, "open", "piper", 67, "slate", "waiting", 76),
    (6, "synced", "cyan", 12, "slate", "queued", 215),
    (7, "merged", "lime", 85, "ochre", "open", 385),
    (8, "open", "ash", 30, "ochre", "closed", 3),
    (9, "synced", "teal", 72, "ochre", "warm", 142),
    (10, "flushed", "onyx", 17, "ochre", "active", 281),
    (11, "closed", "slate", 59, "cyan", "merged", 420),
    (12, "idle", "moss", 4, "cyan", "flushed", 38),
    (13, "loaded", "ochre", 46, "cyan", "loaded", 177),
];
                                                    