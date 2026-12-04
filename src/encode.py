# Install `pillow` package with pip / uv pip
import PIL.Image as I

frames = 6572 # start with 1

# First, extract frames with `ffmpeg -i bad_apple.mp4 frames/frame%04d.png`
# Then, run this:

for i in range(frames):
    filename = "frames/frame" + str(i+1).zfill(4) + ".png"
    img = I.open(filename)
    new_file = filename.replace("frames/", "frames2/")
    new = I.new("1", (320, 240))
    pix = list(img.get_flattened_data())
    print(f"{i*100//frames}%")
    for i in range(76800):
        new.putpixel((i%320,i//320), round(
            sum(pix[i])/765 # 3*255
        ))
    new.save(new_file)

