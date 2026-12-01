# cub3D

A first-person raycasting project written in C for the 42 curriculum. It renders a textured maze from a `.cub` map using MiniLibX.

![cub3D gameplay](gallery/img_1c.png)

[Watch the gameplay demo](gallery/video.gif)

## Build and run on Linux

You need a C compiler, Make, the X11 and Xext development libraries, and an X11 display. From the repository root, run:

```sh
cd mandatory
make
./cub3d maps/map2.cub
```

Other sample maps are in [mandatory/maps](mandatory/maps). The [bonus implementation](bonus) lives in a separate directory.
