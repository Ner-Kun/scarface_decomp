#!/bin/sh
# The Cloudflare Pages build (build command: `sh tools/pages_build.sh`, output directory: `docs`).
#
# The website only deploys what it needs itself: its pages, scripts, fonts, pictures, the badge, the feed,
# the sitemap and the setup file. Everything that already lives on GitHub stays there and the pages read it
# from raw.githubusercontent.com: the progress numbers (reports/progress.json, reports/names.json), the list of
# rebuilt functions, the map of the code, the version lists and the written docs. Each page tries the file
# beside it first and then the repository, so nothing changes for visitors; the deploy just stays small
# (well under Cloudflare's 25 MiB per file and 20,000 files) and never holds stale numbers.
#
# This runs in Cloudflare's own fresh copy of the repository, so deleting here changes nothing on GitHub.
set -eu
cd "$(dirname "$0")/../docs"

# data the pages read from GitHub instead
rm -rf data
rm -f functions.json map.json versions.json versions-changed.json function_guide.json

# the written docs: read on GitHub, never linked on the site's own address
find . -name '*.md' -type f -delete
find . -type d -empty -delete

echo "pages_build: deploying $(find . -type f | wc -l | tr -d ' ') files"
