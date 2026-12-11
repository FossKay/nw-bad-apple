lrc = "struct lrc lyrics[] = {\n"

with open("bad_apple.lrc", "r") as f:
    lyrics = f.read()

for l in lyrics.splitlines():
    if not l.startswith("[0"): # metadata
        continue

    minutes = int(l.split("[")[1].split(":")[0])
    secs = int(l.split("[")[1].split(".")[0].split(":")[1])
    secs100 = int(l.split("[")[1].split(".")[1].split("]")[0])
    text = l.split("]")[1]

    ms = 60_000 * minutes + secs * 1000 + secs100 * 10
    
    lrc += '  { ' + str(ms) + ', "' + text + '" },\n'

lrc += "};"

with open("lrc.h", "w") as f:
    f.write(lrc)
