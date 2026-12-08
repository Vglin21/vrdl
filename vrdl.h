#ifndef VRDL_H
#define VRDL_H

#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#ifndef VRDL_DEFAULT_WINDOW_TITLE
    #define VRDL_DEFAULT_WINDOW_TITLE "VRDL"
#endif
#ifndef VRDL_DEFAULT_WINDOW_WIDTH
    #define VRDL_DEFAULT_WINDOW_WIDTH 640
#endif
#ifndef VRDL_DEFAULT_WINDOW_HEIGHT
    #define VRDL_DEFAULT_WINDOW_HEIGHT 480
#endif

#ifndef VRDL_DEFAULT_RESOLUTION_WIDTH
    #define VRDL_DEFAULT_RESOLUTION_WIDTH 256
#endif
#ifndef VRDL_DEFAULT_RESOLUTION_HEIGHT
    #define VRDL_DEFAULT_RESOLUTION_HEIGHT 240
#endif
#ifndef VRDL_DEFAULT_HBLANK
    #define VRDL_DEFAULT_HBLANK 85
#endif
#ifndef VRDL_DEFAULT_VBLANK
    #define VRDL_DEFAULT_VBLANK 22
#endif

#ifndef VRDL_DEFAULT_FPS
    #define VRDL_DEFAULT_FPS 60.0
#endif

typedef uint32_t vrdl_color;

#define vrdl_color_rgb(r,g,b) (vrdl_color)((uint8_t)(r) | ((uint8_t)(g) << 8) | ((uint8_t)(b) << 16) | 0xff000000)
#define vrdl_color_rgba(r,g,b,a) (vrdl_color)((uint8_t)(r) | ((uint8_t)(g) << 8) | ((uint8_t)(b) << 16) | ((uint8_t)(a) << 24))

typedef enum {
    VRDLK_A = 4,
    VRDLK_B = 5,
    VRDLK_C = 6,
    VRDLK_D = 7,
    VRDLK_E = 8,
    VRDLK_F = 9,
    VRDLK_G = 10,
    VRDLK_H = 11,
    VRDLK_I = 12,
    VRDLK_J = 13,
    VRDLK_K = 14,
    VRDLK_L = 15,
    VRDLK_M = 16,
    VRDLK_N = 17,
    VRDLK_O = 18,
    VRDLK_P = 19,
    VRDLK_Q = 20,
    VRDLK_R = 21,
    VRDLK_S = 22,
    VRDLK_T = 23,
    VRDLK_U = 24,
    VRDLK_V = 25,
    VRDLK_W = 26,
    VRDLK_X = 27,
    VRDLK_Y = 28,
    VRDLK_Z = 29,

    VRDLK_1 = 30,
    VRDLK_2 = 31,
    VRDLK_3 = 32,
    VRDLK_4 = 33,
    VRDLK_5 = 34,
    VRDLK_6 = 35,
    VRDLK_7 = 36,
    VRDLK_8 = 37,
    VRDLK_9 = 38,
    VRDLK_0 = 39,

    VRDLK_RETURN    = 40,
    VRDLK_ESCAPE    = 41,
    VRDLK_BACKSPACE = 42,
    VRDLK_TAB       = 43,
    VRDLK_SPACE     = 44,

    VRDLK_MINUS         = 45,
    VRDLK_EQUALS        = 46,
    VRDLK_LEFT_BRACKET  = 47,
    VRDLK_RIGHT_BRACKET = 48,
    VRDLK_BACKSLASH     = 49,
    VRDLK_NONUSHASH     = 50,
    VRDLK_SEMICOLON     = 51,
    VRDLK_APOSTROPHE    = 52,
    VRDLK_GRAVE         = 53,
    VRDLK_COMMA         = 54,
    VRDLK_PERIOD        = 55,
    VRDLK_SLASH         = 56,

    VRDLK_CAPS_LOCK = 57,

    VRDLK_F1  = 58,
    VRDLK_F2  = 59,
    VRDLK_F3  = 60,
    VRDLK_F4  = 61,
    VRDLK_F5  = 62,
    VRDLK_F6  = 63,
    VRDLK_F7  = 64,
    VRDLK_F8  = 65,
    VRDLK_F9  = 66,
    VRDLK_F10 = 67,
    VRDLK_F11 = 68,
    VRDLK_F12 = 69,

    VRDLK_PRINT_SCREEN = 70,
    VRDLK_SCROLL_LOCK  = 71,
    VRDLK_PAUSE        = 72,
    VRDLK_INSERT       = 73,
    VRDLK_HOME         = 74,
    VRDLK_PAGE_UP      = 75,
    VRDLK_DELETE       = 76,
    VRDLK_END          = 77,
    VRDLK_PAGE_DOWN    = 78,

    VRDLK_RIGHT = 79,
    VRDLK_LEFT  = 80,
    VRDLK_DOWN  = 81,
    VRDLK_UP    = 82,

    VRDLK_NUMLOCK     = 83,
    VRDLK_CLEAR       = 83,
    VRDLK_KP_DIVIDE   = 84,
    VRDLK_KP_MULTIPLY = 85,
    VRDLK_KP_MINUS    = 86,
    VRDLK_KP_PLUS     = 87,
    VRDLK_KP_ENTER    = 88,
    VRDLK_KP_1        = 89,
    VRDLK_KP_2        = 90,
    VRDLK_KP_3        = 91,
    VRDLK_KP_4        = 92,
    VRDLK_KP_5        = 93,
    VRDLK_KP_6        = 94,
    VRDLK_KP_7        = 95,
    VRDLK_KP_8        = 96,
    VRDLK_KP_9        = 97,
    VRDLK_KP_0        = 98,
    VRDLK_KP_PERIOD   = 99,

    VRDLK_LCTRL  = 224,
    VRDLK_LSHIFT = 225,
    VRDLK_LALT   = 226,
    VRDLK_LGUI   = 227,
    VRDLK_RCTRL  = 228,
    VRDLK_RSHIFT = 229,
    VRDLK_RALT   = 230,
    VRDLK_RGUI   = 231
} vrdl_key;

typedef enum {
    VRDL_DISPLAY_TYPE_UNDEFINED = 0,
    VRDL_DISPLAY_TYPE_CRT = 1,
    VRDL_DISPLAY_TYPE_LCD = 2
} vrdl_display_type;

typedef struct SDL_Window SDL_Window;
typedef struct SDL_Renderer SDL_Renderer;
typedef struct SDL_Texture SDL_Texture;

#ifdef __cplusplus
extern "C" {
#endif
extern bool vrdl_turn_on(vrdl_display_type type);
extern void vrdl_turn_off(void);

extern bool vrdl_should_turn_off(void);
extern void vrdl_request_turn_off(void);

extern bool vrdl_set_resolution(uint32_t width, uint32_t height, uint32_t hblank, uint32_t vblank);

extern bool vrdl_is_on(void);
extern bool vrdl_is_frame_active(void);
extern bool vrdl_is_key_pressed(vrdl_key key);
extern bool vrdl_is_resizable(void);
extern bool vrdl_is_fullscreen(void);

extern void vrdl_draw_pixel(vrdl_color color);
extern void vrdl_draw_pixels(vrdl_color color, size_t count);
extern void vrdl_draw_pixel_array(vrdl_color *pixels, size_t count);

extern void vrdl_set_window_title(const char *title);
extern void vrdl_set_window_size(int width, int height);
extern void vrdl_set_window_position(int x, int y);
extern void vrdl_set_fps(double fps);
extern void vrdl_set_aspect_ratio(double aspect_ratio);
extern void vrdl_set_resizable(bool resizable);
extern void vrdl_set_fullscreen(bool fullscreen);

extern const char *vrdl_get_window_title(void);
extern int vrdl_get_window_width(void);
extern int vrdl_get_window_height(void);
extern int vrdl_get_window_x(void);
extern int vrdl_get_window_y(void);
extern double vrdl_get_fps(void);
extern double vrdl_get_aspect_ratio(void);
extern uint32_t vrdl_get_resolution_width(void);
extern uint32_t vrdl_get_resolution_height(void);
extern uint32_t vrdl_get_hblank(void);
extern uint32_t vrdl_get_vblank(void);
extern vrdl_display_type vrdl_get_display_type(void);
extern vrdl_color *vrdl_get_pixel_buffer(void);
extern uint32_t vrdl_get_beam(void);
extern SDL_Window *vrdl_get_sdl_window(void);
extern SDL_Renderer *vrdl_get_sdl_renderer(void);
extern SDL_Texture *vrdl_get_sdl_texture(void);

extern void vrdl_update(void);
#ifdef __cplusplus
}
#endif

#endif
#if (defined(VRDL_IMPLEMENTATION) || defined(VGLIN_IMPLEMENTATION)) && !defined(VRDL_IMPLEMENTATION_INCLUDED)
#define VRDL_IMPLEMENTATION_INCLUDED (1)

#ifdef __EMSCRIPTEN__
#include <emscripten.h>

#ifdef __cplusplus
extern "C" {
#endif
EM_JS(bool, vrdl_turn_on, (vrdl_display_type type), {
    if (!globalThis.vrdl) return false;
    globalThis.vrdl.turn_on(type);
    return true;
});
EM_JS(void, vrdl_turn_off, (void), {});

EM_JS(bool, vrdl_should_turn_off, (void), { return false; });
EM_JS(void, vrdl_request_turn_off, (void), {});

EM_JS(bool, vrdl_set_resolution, (uint32_t width, uint32_t height, uint32_t hblank, uint32_t vblank), {
    if (!globalThis.vrdl || !globalThis.vrdl.is_on()) return false;
    globalThis.vrdl.set_resolution(width, height, hblank, vblank);
    return true;
});

EM_JS(bool, vrdl_is_on, (void), {
    return Boolean(globalThis.vrdl && globalThis.vrdl.is_on());
});
EM_JS(bool, vrdl_is_frame_active, (void), {
    return Boolean(globalThis.vrdl && globalThis.vrdl.is_frame_active());
});
EM_JS(bool, vrdl_is_key_pressed, (vrdl_key key), {
    if (!globalThis.vrdl) return false;

    const keys = {
        4:  "KeyA",
        5:  "KeyB",
        6:  "KeyC",
        7:  "KeyD",
        8:  "KeyE",
        9:  "KeyF",
        10: "KeyG",
        11: "KeyH",
        12: "KeyI",
        13: "KeyJ",
        14: "KeyK",
        15: "KeyL",
        16: "KeyM",
        17: "KeyN",
        18: "KeyO",
        19: "KeyP",
        20: "KeyQ",
        21: "KeyR",
        22: "KeyS",
        23: "KeyT",
        24: "KeyU",
        25: "KeyV",
        26: "KeyW",
        27: "KeyX",
        28: "KeyY",
        29: "KeyZ",

        30: "Digit1",
        31: "Digit2",
        32: "Digit3",
        33: "Digit4",
        34: "Digit5",
        35: "Digit6",
        36: "Digit7",
        37: "Digit8",
        38: "Digit9",
        39: "Digit0",

        40: "Enter",
        41: "Escape",
        42: "Backspace",
        43: "Tab",
        44: "Space",

        45: "Minus",
        46: "Equal",
        47: "BracketLeft",
        48: "BracketRight",
        49: "Backslash",
        51: "Semicolon",
        52: "Quote",
        53: "Backquote",
        54: "Comma",
        55: "Period",
        56: "Slash",

        57: "CapsLock",

        58: "F1",
        59: "F2",
        60: "F3",
        61: "F4",
        62: "F5",
        63: "F6",
        64: "F7",
        65: "F8",
        66: "F9",
        67: "F10",
        68: "F11",
        69: "F12",

        70: "PrintScreen",
        71: "ScrollLock",
        72: "Pause",
        73: "Insert",
        74: "Home",
        75: "PageUp",
        76: "Delete",
        77: "End",
        78: "PageDown",

        79: "ArrowRight",
        80: "ArrowLeft",
        81: "ArrowDown",
        82: "ArrowUp",

        83: "NumLock",
        84: "NumpadDivide",
        85: "NumpadMultiply",
        86: "NumpadSubtract",
        87: "NumpadAdd",
        88: "NumpadEnter",
        89: "Numpad1",
        90: "Numpad2",
        91: "Numpad3",
        92: "Numpad4",
        93: "Numpad5",
        94: "Numpad6",
        95: "Numpad7",
        96: "Numpad8",
        97: "Numpad9",
        98: "Numpad0",
        99: "NumpadDecimal",

        224: "ControlLeft",
        225: "ShiftLeft",
        226: "AltLeft",
        228: "ControlRight",
        229: "ShiftRight",
        230: "AltRight"
    };

    const code = keys[key];
    return code ? globalThis.vrdl.is_key_pressed(code) : false;
});
EM_JS(bool, vrdl_is_resizable, (void), { return false; });
EM_JS(bool, vrdl_is_fullscreen, (void), {
    return Boolean(globalThis.vrdl && globalThis.vrdl.is_fullscreen());
});

EM_JS(void, vrdl_draw_pixel, (vrdl_color color), {
    if (globalThis.vrdl) globalThis.vrdl.draw_pixel(color);
});
EM_JS(void, vrdl_draw_pixels, (vrdl_color color, size_t count), {
    if (globalThis.vrdl) globalThis.vrdl.draw_pixels(color, count);
});
EM_JS(void, vrdl_draw_pixel_array, (vrdl_color *pixels, size_t count), {
    if (globalThis.vrdl)
        globalThis.vrdl.draw_pixel_array(
            new Uint32Array(HEAPU32.buffer, pixels, count),
            count
    );
});

EM_JS(void, vrdl_set_window_title, (const char *title), { document.title = UTF8ToString(title); });
EM_JS(void, vrdl_set_window_size, (int width, int height), {});
EM_JS(void, vrdl_set_window_position, (int x, int y), {});
EM_JS(void, vrdl_set_fps, (double fps), {
    if (globalThis.vrdl) globalThis.vrdl.set_fps(fps);
});
EM_JS(void, vrdl_set_aspect_ratio, (double aspect_ratio), {
    if (globalThis.vrdl) globalThis.vrdl.set_aspect_ratio(aspect_ratio);
});
EM_JS(void, vrdl_set_resizable, (bool resizable), {});
EM_JS(void, vrdl_set_fullscreen, (bool fullscreen), {
    if (globalThis.vrdl) globalThis.vrdl.set_fullscreen(fullscreen);
});

EM_JS(const char*, vrdl_get_window_title, (void), { return stringToNewUTF8(document.title); });
EM_JS(int, vrdl_get_window_width, (void), {
    if (globalThis.vrdl && globalThis.vrdl.is_on())
        return globalThis.vrdl.canvas.width;
    else return 0;
});
EM_JS(int, vrdl_get_window_height, (void), {
    if (globalThis.vrdl && globalThis.vrdl.is_on())
        return globalThis.vrdl.canvas.height;
    else return 0;
});
EM_JS(int, vrdl_get_window_x, (void), {});
EM_JS(int, vrdl_get_window_y, (void), {});
EM_JS(double, vrdl_get_fps, (void), {
    if (globalThis.vrdl) return globalThis.vrdl.get_fps();
    else return 0.0;
});
EM_JS(double, vrdl_get_aspect_ratio, (void), {
    if (globalThis.vrdl) return globalThis.vrdl.get_aspect_ratio();
    else return 0.0;
});
EM_JS(uint32_t, vrdl_get_resolution_width, (void), {
    if (globalThis.vrdl) return globalThis.vrdl.get_resolution_width();
    else return 0;
});
EM_JS(uint32_t, vrdl_get_resolution_height, (void), {
    if (globalThis.vrdl) return globalThis.vrdl.get_resolution_height();
    else return 0;
});
EM_JS(uint32_t, vrdl_get_hblank, (void), {
    if (globalThis.vrdl) return globalThis.vrdl.get_hblank();
    else return 0;
});
EM_JS(uint32_t, vrdl_get_vblank, (void), {
    if (globalThis.vrdl) return globalThis.vrdl.get_vblank();
    else return 0;
});
EM_JS(vrdl_display_type, vrdl_get_display_type, (void), {
    if (globalThis.vrdl) return globalThis.vrdl.get_display_type();
    else return 0;
});
EM_JS(vrdl_color*, vrdl_get_pixel_buffer, (void), {
    if (globalThis.vrdl) return globalThis.vrdl.get_pixel_buffer();
    else return null;
});
EM_JS(uint32_t, vrdl_get_beam, (void), {
    if (globalThis.vrdl) return globalThis.vrdl.get_beam();
    else return 0;
});
EM_JS(SDL_Window*, vrdl_get_sdl_window, (void), { return null; });
EM_JS(SDL_Renderer*, vrdl_get_sdl_renderer, (void), { return null; });
EM_JS(SDL_Texture*, vrdl_get_sdl_texture, (void), { return null; });

EM_JS(void, vrdl_update, (void), {
    if (globalThis.vrdl) globalThis.vrdl.update();
});
#ifdef __cplusplus
}
#endif
#else
#include <SDL3/SDL.h>

struct vrdl_state {
    vrdl_display_type type;
    SDL_Window *disp;
    SDL_Renderer *render;
    
    SDL_Texture *image;
    vrdl_color *pixels;
    uint32_t beam;
    uint32_t image_area;
    uint32_t line_len;

    SDL_FRect vp;
    SDL_FRect image_rect;

    double fps;
    double time_step;
    uint64_t freq;
    uint64_t frame_end;
    double accum;

    bool turn_off;
    const bool *keys;
    double aspect_ratio;
    double dummy;
} _vrdl = {0};

static void _vrdl_resize(void) {
    if (!vrdl_is_on()) return;

    int w, h;
    SDL_GetWindowSize(_vrdl.disp, &w, &h);

    if ((float)h * _vrdl.aspect_ratio > (float)w) {
        _vrdl.image_rect.h = (float)w / _vrdl.aspect_ratio;
        _vrdl.image_rect.w = (float)w;
        _vrdl.image_rect.y = (float)(h >> 1) - (_vrdl.image_rect.h / 2);
        _vrdl.image_rect.x = 0.0f;
    } else {
        _vrdl.image_rect.w = (float)h * _vrdl.aspect_ratio;
        _vrdl.image_rect.h = (float)h;
        _vrdl.image_rect.x = (float)(w >> 1) - (_vrdl.image_rect.w / 2);
        _vrdl.image_rect.y = 0.0f;
    }
}

bool vrdl_turn_on(vrdl_display_type type) {
    if (vrdl_is_on() ||
        type < VRDL_DISPLAY_TYPE_CRT || type > VRDL_DISPLAY_TYPE_LCD
    ) return false;
    
    if (!SDL_Init(SDL_INIT_VIDEO)) return false;
    
    if (!(_vrdl.disp = SDL_CreateWindow(
        VRDL_DEFAULT_WINDOW_TITLE, 
        VRDL_DEFAULT_WINDOW_WIDTH, VRDL_DEFAULT_WINDOW_HEIGHT,    
        0
    ))) {
        vrdl_turn_off();
        return false;
    }
    
    if (!(_vrdl.render = SDL_CreateRenderer(_vrdl.disp, NULL))) {
        vrdl_turn_off();
        return false;
    }
    SDL_SetRenderVSync(_vrdl.render, 1);

    _vrdl.type = type;
    if (type == VRDL_DISPLAY_TYPE_CRT)
        if (!vrdl_set_resolution(
            VRDL_DEFAULT_RESOLUTION_WIDTH, VRDL_DEFAULT_RESOLUTION_HEIGHT,
            VRDL_DEFAULT_HBLANK, VRDL_DEFAULT_VBLANK
        )) return false;
    else
        if (!vrdl_set_resolution(
            VRDL_DEFAULT_RESOLUTION_WIDTH, VRDL_DEFAULT_RESOLUTION_HEIGHT,
            0, 0
        )) return false;

    _vrdl.turn_off = false;
    _vrdl.fps = VRDL_DEFAULT_FPS;
    _vrdl.time_step = 1.0 / _vrdl.fps;
    _vrdl.freq = SDL_GetPerformanceFrequency();
    _vrdl.frame_end = SDL_GetPerformanceCounter();
    _vrdl.accum = 0.0;

    return true;
}
void vrdl_turn_off(void) {
    if (_vrdl.pixels) { free(_vrdl.pixels); _vrdl.pixels = NULL; }
    if (_vrdl.image)  { SDL_DestroyTexture(_vrdl.image); _vrdl.image = NULL; }
    if (_vrdl.render) { SDL_DestroyRenderer(_vrdl.render); _vrdl.render = NULL; }
    if (_vrdl.disp)   { SDL_DestroyWindow(_vrdl.disp); _vrdl.disp = NULL; }
    if (SDL_WasInit(0)) SDL_Quit();
    memset(&_vrdl, 0, sizeof(_vrdl));
}

bool vrdl_should_turn_off(void) { return vrdl_is_on() ? _vrdl.turn_off : true; }
void vrdl_request_turn_off(void) { _vrdl.turn_off = true; }

bool vrdl_set_resolution(uint32_t width, uint32_t height, uint32_t hblank, uint32_t vblank) {
    if (!vrdl_is_on()) return false;

    uint32_t image_w, image_h, vp_w, vp_h;
    if (width && height) {
        if (_vrdl.type == VRDL_DISPLAY_TYPE_LCD) {
            image_w = width;
            image_h = height;
            vp_w = width;
            vp_h = height;
        } else if (_vrdl.type == VRDL_DISPLAY_TYPE_CRT) {
            image_w = width + hblank;
            image_h = height + vblank;
            vp_w = width;
            vp_h = height;
        } else return false;
    } else return false;

    SDL_Texture *new_image;
    if (!(new_image = SDL_CreateTexture(
        _vrdl.render,
        SDL_PIXELFORMAT_ABGR8888, SDL_TEXTUREACCESS_STREAMING,
        image_w, image_h
    ))) return false;
    SDL_SetTextureScaleMode(new_image, SDL_SCALEMODE_NEAREST);

    vrdl_color *new_pixels;
    if (!(new_pixels = (vrdl_color*)malloc(image_w * image_h * sizeof(vrdl_color)))) {
        SDL_DestroyTexture(new_image);
        return false;
    }

    if (_vrdl.image) SDL_DestroyTexture(_vrdl.image);
    if (_vrdl.pixels) free(_vrdl.pixels);
    
    _vrdl.image = new_image;
    _vrdl.pixels = new_pixels;
    _vrdl.vp.x = 0;
    _vrdl.vp.y = 0;
    _vrdl.vp.w = (float)vp_w;
    _vrdl.vp.h = (float)vp_h;
    _vrdl.image_area = image_w * image_h;
    _vrdl.line_len = image_w;
    _vrdl.beam = 0;
    _vrdl.aspect_ratio = (double)width / height;
    memset(_vrdl.pixels, 0, _vrdl.image_area * sizeof(vrdl_color));

    return true;
}

bool vrdl_is_on(void) { return SDL_WasInit(0); }
bool vrdl_is_frame_active(void) { return _vrdl.accum >= _vrdl.time_step; }
bool vrdl_is_key_pressed(vrdl_key key) {
    return (_vrdl.keys && key <= VRDLK_RGUI) ? _vrdl.keys[key] : false;
}
bool vrdl_is_resizable(void) {
    return vrdl_is_on() ? SDL_GetWindowFlags(_vrdl.disp) & SDL_WINDOW_RESIZABLE : false;
}
bool vrdl_is_fullscreen(void) {
    return vrdl_is_on() ? SDL_GetWindowFlags(_vrdl.disp) & SDL_WINDOW_FULLSCREEN : false;
}

void vrdl_draw_pixel(vrdl_color color) {
    if (_vrdl.pixels) {
        _vrdl.pixels[_vrdl.beam++] = color;
        if (_vrdl.beam >= _vrdl.image_area) {
            _vrdl.beam -= _vrdl.image_area;
            if (_vrdl.accum >= _vrdl.time_step)
                _vrdl.accum -= _vrdl.time_step;
        }
    }
}
void vrdl_draw_pixels(vrdl_color color, size_t count) {
    if (_vrdl.pixels) {
        while (count--) {
            _vrdl.pixels[_vrdl.beam++] = color;
            if (_vrdl.beam >= _vrdl.image_area) {
                _vrdl.beam -= _vrdl.image_area;
                if (_vrdl.accum >= _vrdl.time_step)
                    _vrdl.accum -= _vrdl.time_step;
            }
        }
    }
}
void vrdl_draw_pixel_array(vrdl_color *pixels, size_t count) {
    if (_vrdl.pixels && pixels) {
        for (size_t i = 0; i < count; ++i) {
            _vrdl.pixels[_vrdl.beam++] = pixels[i];
            if (_vrdl.beam >= _vrdl.image_area) {
                _vrdl.beam -= _vrdl.image_area;
                if (_vrdl.accum >= _vrdl.time_step)
                    _vrdl.accum -= _vrdl.time_step;
            }
        }
    }
}

void vrdl_set_window_title(const char *title) {
    if (vrdl_is_on()) SDL_SetWindowTitle(_vrdl.disp, title);
}
void vrdl_set_window_size(int width, int height) {
    if (vrdl_is_on()) SDL_SetWindowSize(_vrdl.disp, width, height);
}
void vrdl_set_window_position(int x, int y) {
    if (vrdl_is_on()) SDL_SetWindowPosition(_vrdl.disp, x, y);
}
void vrdl_set_fps(double fps) {
    _vrdl.fps = fps;
    _vrdl.time_step = 1.0 / fps;
    _vrdl.accum = 0.0;
}
void vrdl_set_aspect_ratio(double aspect_ratio) { _vrdl.aspect_ratio = aspect_ratio; }
void vrdl_set_resizable(bool resizable) {
    if (vrdl_is_on()) SDL_SetWindowResizable(_vrdl.disp, resizable);
}
void vrdl_set_fullscreen(bool fullscreen) {
    if (vrdl_is_on()) SDL_SetWindowFullscreen(_vrdl.disp, fullscreen);
}

const char *vrdl_get_window_title(void) {
    return vrdl_is_on() ? SDL_GetWindowTitle(_vrdl.disp) : NULL;
}
int vrdl_get_window_width(void) {
    if (!vrdl_is_on()) return 0;

    int w;
    SDL_GetWindowSize(_vrdl.disp, &w, NULL);
    return w;
}
int vrdl_get_window_height(void) {
    if (!vrdl_is_on()) return 0;

    int h;
    SDL_GetWindowSize(_vrdl.disp, NULL, &h);
    return h;
}
int vrdl_get_window_x(void) {
    if (!vrdl_is_on()) return 0;

    int x;
    SDL_GetWindowPosition(_vrdl.disp, &x, NULL);
    return x;
}
int vrdl_get_window_y(void) {
    if (!vrdl_is_on()) return 0;

    int y;
    SDL_GetWindowPosition(_vrdl.disp, NULL, &y);
    return y;
}
double vrdl_get_fps(void) { return _vrdl.fps; }
double vrdl_get_aspect_ratio(void) { return _vrdl.aspect_ratio; }
uint32_t vrdl_get_resolution_width(void) { return _vrdl.vp.w; }
uint32_t vrdl_get_resolution_height(void)  { return _vrdl.vp.h; }
uint32_t vrdl_get_hblank(void) { return _vrdl.image_rect.w - _vrdl.vp.w; }
uint32_t vrdl_get_vblank(void) { return _vrdl.image_rect.h - _vrdl.vp.h; }
vrdl_display_type vrdl_get_display_type(void) { return _vrdl.type; }
vrdl_color *vrdl_get_pixel_buffer(void) { return _vrdl.pixels; }
uint32_t vrdl_get_beam(void) { return _vrdl.beam; }
SDL_Window *vrdl_get_sdl_window(void) { return _vrdl.disp; }
SDL_Renderer *vrdl_get_sdl_renderer(void) { return _vrdl.render; }
SDL_Texture *vrdl_get_sdl_texture(void) { return _vrdl.image; }

void vrdl_update(void) {
    if (!vrdl_is_on()) return;

    if (_vrdl.dummy != _vrdl.aspect_ratio) {
        _vrdl_resize();
        _vrdl.dummy = _vrdl.aspect_ratio;
    }
    
    SDL_RenderClear(_vrdl.render);
    if (_vrdl.image) {
        SDL_UpdateTexture(_vrdl.image, NULL, _vrdl.pixels, _vrdl.line_len * sizeof(uint32_t));
        SDL_RenderTexture(_vrdl.render, _vrdl.image, &_vrdl.vp, &_vrdl.image_rect);
    }
    SDL_RenderPresent(_vrdl.render);

    uint64_t frame_start = SDL_GetPerformanceCounter();

    double frame_time = (double)(frame_start - _vrdl.frame_end) / _vrdl.freq;
    if (frame_time > 0.25) frame_time = 0.25;

    _vrdl.accum += frame_time;
    _vrdl.frame_end = frame_start;

    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        switch (event.type) {
            case SDL_EVENT_QUIT: _vrdl.turn_off = true; break;
            case SDL_EVENT_WINDOW_RESIZED: _vrdl_resize();
        }
    }
    
    if (!_vrdl.keys) _vrdl.keys = SDL_GetKeyboardState(NULL);
}
#endif

#endif