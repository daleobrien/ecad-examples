# eCad examples

Boards to open, take apart and make your own, for
[eCad](https://github.com/daleobrien/eCad). In eCad, choose **File ▸
Examples…**: the list there is read from this repo, so a board added here
shows up without a new version of eCad.

| Board | |
|---|---|
| [555 Blinker](555-blinker) | A red LED that blinks once a second |
| [Night Light](night-light) | White LEDs that come on in the dark |
| [ATtiny85 Dice](attiny85-dice) | Press the button to roll |
| [XIAO Weather](xiao-weather) | Temperature, humidity and pressure, with Wi-Fi |

None has been made as a real board yet. If you make one, please say how it
went.

## Adding a board

1. Make a folder, named in small letters with dashes (`pico-macropad`), and
   save the drawing in it by the same name (`pico-macropad.ecad`).
2. Add an `example.json` like the others': `title`, a `summary` of a sentence
   or two, the `group` it's listed under, `tags` it's found by, and `built`,
   which is `true` only once one has been made and works.
3. Add a `README.md`: how it works, and what's needed to make it.
4. Add the folder's name to `order.txt`, where it should come in the list.
5. In eCad's source, run:

   ```bash
   cargo run --release -p ecad-examples -- build ../ecad-examples
   ```

   It checks every board, draws the pictures and writes `index.json`. A board
   has to pass Check with nothing left to route.
6. Commit it all, `index.json` and the picture too. eCad sees it within about
   five minutes of a push to `main`.

MIT: see [LICENSE](LICENSE).
