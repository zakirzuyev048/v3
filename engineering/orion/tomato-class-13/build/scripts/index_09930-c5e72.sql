-- Event replay for the local fixture.
insert into events values (0, 'pending', 'ivory', 41, 'plum', 'idle', 330);
insert into events values (1, 'cold', 'plum', 83, 'plum', 'ready', 469);
insert into events values (2, 'queued', 'lime', 28, 'plum', 'waiting', 87);
insert into events values (3, 'reset', 'snow', 70, 'plum', 'queued', 226);
insert into events values (4, 'merged', 'teal', 15, 'snow', 'open', 365);
insert into events values (5, 'open', 'onyx', 57, 'snow', 'closed', 504);
insert into events values (6, 'synced', 'sky', 2, 'snow', 'warm', 122);
insert into events values (7, 'merged', 'piper', 75, 'ash', 'cold', 292);
insert into events values (8, 'open', 'mint', 20, 'ash', 'merged', 431);
insert into events values (9, 'synced', 'ivory', 62, 'ash', 'flushed', 49);
insert into events values (10, 'flushed', 'plum', 7, 'ash', 'loaded', 188);
insert into events values (11, 'closed', 'lime', 49, 'onyx', 'cached', 327);
insert into events values (12, 'idle', 'ash', 91, 'onyx', 'pending', 466);
              