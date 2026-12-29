# AquaCG — Interactive 3D Aquarium Roadmap

> **Course Project:** Interactive 3D Aquarium (Computer Graphics Final Project)
> **Goal:** A 3D underwater environment featuring animated fish, aquatic plants, rocks, and bubbles where users can view the aquarium from different angles and interact with the environment.
> **Confirmed Stack:** C++ + Classic OpenGL (Fixed-Function) + FreeGLUT + CMake/Ninja

---

## Build Phases & CG Concepts Covered

Every phase builds a working program and maps directly to a core Computer Graphics concept you can explain in the presentation:

### Phase 0 — Setup & First Window
- Create project structure (`src/`, `third_party/`, `CMakeLists.txt`, `.gitignore`).
- Download FreeGLUT into `third_party/freeglut` (ignored by Git, like `node_modules/`).
- Open an ocean-blue window and keep it running with `glutMainLoop()`.
- **CG Concepts:** Frame buffers, RGB/RGBA color model, **double buffering** (drawing to a hidden back buffer before swapping to prevent flicker), event/render loop.

### Phase 1 — 3D Space, Depth & Orbit Camera
- Set up a 3D perspective camera (`gluPerspective` / `gluLookAt`).
- Enable depth testing (`GL_DEPTH_TEST`).
- Add mouse drag to orbit around the tank, scroll wheel to zoom, and `R` to reset the view.
- **CG Concepts:** **Model / View / Projection** pipeline (3D → 2D projection), **Z-buffer / depth buffer** (hidden surface removal), perspective vs. orthographic viewing.

### Phase 2 — Aquarium Tank, Sandy Floor & Lighting
- Draw the rectangular sandy seabed.
- Draw the framed glass tank edges and translucent glass walls.
- Turn on OpenGL lighting (ambient, diffuse, and subtle specular).
- **CG Concepts:** Output primitives (`GL_QUADS`, `GL_LINES`), **surface normals**, **Phong-style lighting** (ambient + diffuse + specular), and **alpha blending** (draw opaque objects first, transparent glass last!).

### Phase 3 — Rocks & Aquatic Plants
- Place low-poly faceted rocks on the sandy floor.
- Build seaweed ribbons from stacked vertical segments.
- **CG Concepts:** **3D transformations** (`translate`, `rotate`, `scale`) and building reusable 3D geometry.

### Phase 4 — Animated Fish
- Build stylized 3D fish (ellipsoid body + triangular tail/dorsal/side fins + eyes).
- Animate smooth swimming paths inside tank bounds and side-to-side tail wiggle.
- **CG Concepts:** **Hierarchical transformations** (`glPushMatrix` / `glPopMatrix` so fins move with the body), **delta time (`dt`)**, and trigonometry (`sin`/`cos`) for smooth animation.

### Phase 5 — Rising Bubbles & Swaying Plants
- Create translucent rising sphere bubbles that wobble and reset at the surface.
- Animate seaweed segments swaying gently with height-offset sine waves.
- **CG Concepts:** Simple particle lifecycles and procedural wave animation.

### Phase 6 — User Interaction
- Mouse drag to orbit, scroll to zoom, arrow keys / WASD to adjust view.
- Feed fish (`F`), toggle day/night lighting (`L`), burst bubbles (`B` / Space), pause/resume (`P`).
- **CG Concepts:** Event-driven graphics programming and interactive state updates.

### Phase 7 — Polish & Presentation Prep
- Tune colors, speeds, and lighting so every angle looks clean.
- Write `README.md` with setup + FreeGLUT clone command + controls list.
- Update the group study notes PDF so every team member can explain the project confidently.

---

## Project Folder Structure

```text
CG Aquarium Project/
├── .gitignore          # Skips build/, *.exe, .vscode/, third_party/, group notes PDF
├── CMakeLists.txt      # Build recipe (tells CMake/Ninja how to compile with FreeGLUT + OpenGL)
├── ROADMAP.md          # This file (pushed to GitHub)
├── src/
│   └── main.cpp        # Our C++ OpenGL code
└── third_party/
    └── freeglut/       # Downloaded locally (not pushed to GitHub)
```
