UPDATE "Music" SET AwardsWon = 1 WHERE Artist = 'Acme Band' AND SongTitle = 'PartiQL Rocks';
UPDATE "Music" SET AwardsWon = AwardsWon + 1 SET AwardDetail = {'Grammys': [2020, 2018]} WHERE Artist = 'Acme Band' AND SongTitle = 'PartiQL Rocks';
UPDATE "Music" REMOVE AwardDetail.Grammys[2] WHERE Artist = 'Acme Band' AND SongTitle = 'PartiQL Rocks';
UPDATE "Music" SET Tags = set_add(Tags, <<'jazz'>>) WHERE Artist = 'Acme Band' AND SongTitle = 'PartiQL Rocks' RETURNING ALL NEW *;
