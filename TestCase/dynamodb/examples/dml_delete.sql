DELETE FROM "Music" WHERE Artist = 'Acme Band' AND SongTitle = 'PartiQL Rocks';
DELETE FROM "Music" WHERE Artist = 'Acme Band' AND SongTitle = 'PartiQL Rocks' RETURNING ALL OLD *;
