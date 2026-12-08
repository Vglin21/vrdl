export class Vrdl {
    static DISPLAY_TYPE_UNDEFINED = 0;
    static DISPLAY_TYPE_CRT = 1;
    static DISPLAY_TYPE_LCD = 2;

    static K_A = "KeyA";
    static K_B = "KeyB";
    static K_C = "KeyC";
    static K_D = "KeyD";
    static K_E = "KeyE";
    static K_F = "KeyF";
    static K_G = "KeyG";
    static K_H = "KeyH";
    static K_I = "KeyI";
    static K_J = "KeyJ";
    static K_K = "KeyK";
    static K_L = "KeyL";
    static K_M = "KeyM";
    static K_N = "KeyN";
    static K_O = "KeyO";
    static K_P = "KeyP";
    static K_Q = "KeyQ";
    static K_R = "KeyR";
    static K_S = "KeyS";
    static K_T = "KeyT";
    static K_U = "KeyU";
    static K_V = "KeyV";
    static K_W = "KeyW";
    static K_X = "KeyX";
    static K_Y = "KeyY";
    static K_Z = "KeyZ";

    static K_1 = "Digit1";
    static K_2 = "Digit2";
    static K_3 = "Digit3";
    static K_4 = "Digit4";
    static K_5 = "Digit5";
    static K_6 = "Digit6";
    static K_7 = "Digit7";
    static K_8 = "Digit8";
    static K_9 = "Digit9";
    static K_0 = "Digit0";

    static K_RETURN    = "Enter";
    static K_ESCAPE    = "Escape";
    static K_BACKSPACE = "Backspace";
    static K_TAB       = "Tab";
    static K_SPACE     = "Space";

    static K_MINUS         = "Minus";
    static K_EQUALS        = "Equal";
    static K_LEFT_BRACKET  = "BracketLeft";
    static K_RIGHT_BRACKET = "BracketRight";
    static K_BACKSLASH     = "Backslash";
    static K_SEMICOLON     = "Semicolon";
    static K_APOSTROPHE    = "Quote";
    static K_GRAVE         = "Backquote";
    static K_COMMA         = "Comma";
    static K_PERIOD        = "Period";
    static K_SLASH         = "Slash";

    static K_CAPS_LOCK = "CapsLock";

    static K_F1  = "F1";
    static K_F2  = "F2";
    static K_F3  = "F3";
    static K_F4  = "F4";
    static K_F5  = "F5";
    static K_F6  = "F6";
    static K_F7  = "F7";
    static K_F8  = "F8";
    static K_F9  = "F9";
    static K_F10 = "F10";
    static K_F11 = "F11";
    static K_F12 = "F12";

    static K_PRINT_SCREEN = "PrintScreen";
    static K_SCROLL_LOCK  = "ScrollLock";
    static K_PAUSE        = "Pause";
    static K_INSERT       = "Insert";
    static K_HOME         = "Home";
    static K_PAGE_UP      = "PageUp";
    static K_DELETE       = "Delete";
    static K_END          = "End";
    static K_PAGE_DOWN    = "PageDown";

    static K_RIGHT = "ArrowRight";
    static K_LEFT  = "ArrowLeft";
    static K_DOWN  = "ArrowDown";
    static K_UP    = "ArrowUp";

    static K_NUMLOCK     = "NumLock";
    static K_CLEAR       = "NumLock";
    static K_KP_DIVIDE   = "NumpadDivide";
    static K_KP_MULTIPLY = "NumpadMultiply";
    static K_KP_MINUS    = "NumpadSubtract";
    static K_KP_PLUS     = "NumpadAdd";
    static K_KP_ENTER    = "NumpadEnter";
    static K_KP_1        = "Numpad1";
    static K_KP_2        = "Numpad2";
    static K_KP_3        = "Numpad3";
    static K_KP_4        = "Numpad4";
    static K_KP_5        = "Numpad5";
    static K_KP_6        = "Numpad6";
    static K_KP_7        = "Numpad7";
    static K_KP_8        = "Numpad8";
    static K_KP_9        = "Numpad9";
    static K_KP_0        = "Numpad0";
    static K_KP_PERIOD   = "NumpadDecimal";

    static K_LCTRL  = "ControlLeft";
    static K_LSHIFT = "ShiftLeft";
    static K_LALT   = "AltLeft";
    static K_RCTRL  = "ControlRight";
    static K_RSHIFT = "ShiftRight";
    static K_RALT   = "AltRight";

    /**
     * @param {number} red 
     * @param {number} green 
     * @param {number} blue 
     */
    static color_rgb(red, green, blue) {
        return (red % 256) + ((green % 256) << 8) + ((blue % 256) << 16) + 0xff000000;
    }
    /**
     * @param {number} red 
     * @param {number} green 
     * @param {number} blue 
     * @param {number} alpha
     */
    static color_rgba(red, green, blue, alpha) {
        return (red % 256) + ((green % 256) << 8) + ((blue % 256) << 16) + ((alpha % 256) << 24);
    }

    constructor(canvas) {
        /** @type {HTMLCanvasElement | undefined} */
        this.canvas = undefined;
        /** @type {CanvasRenderingContext2D | undefined} */
        this.ctx = undefined;
        /** @type {HTMLCanvasElement | undefined} */
        this.buffer_canvas = undefined;
        /** @type {CanvasRenderingContext2D | undefined} */
        this.buffer_ctx = undefined;

        /** @type {number} */
        this.type = Vrdl.DISPLAY_TYPE_UNDEFINED;

        /** @type {ImageData | undefined} */
        this.image_data = undefined;
        /** @type {Uint32Array | undefined} */
        this.pixels = undefined;
        /** @type {number} */
        this.beam = 0;

        /** @type {number} */
        this.image_w = 0;
        /** @type {number} */
        this.image_h = 0;
        /** @type {number} */
        this.vp_w = 0;
        /** @type {number} */
        this.vp_h = 0;

        /** @type {number} */
        this.fps = 0.0;
        /** @type {number} */
        this.time_step = 0.0;
        /** @type {number} */
        this.frame_end = 0;
        /** @type {number} */
        this.accum = 0.0;

        /** @type {Set<string>} */
        this.keys = new Set();
        /** @type {number} */
        this.aspect_ratio = 0.0;

        if (canvas) this.canvas = canvas;
    }

    /** @param {KeyboardEvent} event */
    _keydown = (event) => {
        this.keys.add(event.code);
    }
    /** @param {KeyboardEvent} event */
    _keyup = (event) => {
        this.keys.delete(event.code);
    }
    _blur = () => {
        this.keys.clear();
    }

    /**
     * @param {HTMLCanvasElement} canvas
     */
    assign_canvas(canvas) {
        if (!(canvas instanceof HTMLCanvasElement))
            throw new TypeError("VRDL: invalid canvas parameter");

        this.canvas = canvas;
        this.canvas.style.imageRendering = "crisp-edges";
        if (this.ctx) {
            this.ctx = this.canvas.getContext("2d");
            this.ctx.fillRect(0, 0, this.canvas.width, this.canvas.height);
            this.ctx.imageSmoothingEnabled = false;

            if (this.image_data) {
                this.image_data = this.ctx.createImageData(this.image_w, this.image_h);
                this.pixels = new Uint32Array(this.image_data.data.buffer);
            }
        }
    }

    /**
     * @param {number} display_type
     * @param {HTMLCanvasElement | undefined} canvas
     */
    turn_on(display_type, canvas = undefined) {
        if (this.is_on()) throw new Error("VRDL: vrdl is already on");

        if (display_type < Vrdl.DISPLAY_TYPE_CRT || display_type > Vrdl.DISPLAY_TYPE_LCD)
            throw new TypeError("VRDL: invalid display type");

        if (canvas != undefined) {
            if (canvas instanceof HTMLCanvasElement)
                this.canvas = canvas;
            else throw new TypeError("VRDL: invalid canvas parameter");
        } else if (!canvas && !this.canvas)
            throw new Error("VRDL: vrdl needs a canvas to turn on");

        this.canvas.style.imageRendering = "crisp-edges";
        this.ctx = this.canvas.getContext("2d");
        this.ctx.fillRect(0, 0, this.canvas.width, this.canvas.height);
        this.ctx.imageSmoothingEnabled = false;

        this.buffer_canvas = document.createElement("canvas");
        this.buffer_ctx = this.buffer_canvas.getContext("2d");
        this.buffer_ctx.imageSmoothingEnabled = false;
 
        this.type = display_type;
        if (this.type === Vrdl.DISPLAY_TYPE_CRT)
            this.set_resolution(256, 240, 85, 22);
        else
            this.set_resolution(256, 240);

        this.fps = 60.0;
        this.time_step = 1.0 / this.fps;
        this.frame_end = performance.now();
        this.accum = 0.0;
        this.aspect_ratio = 256 / 240;

        window.addEventListener("keydown", this._keydown);
        window.addEventListener("keyup", this._keyup);
        window.addEventListener("blur", this._blur);
    }

    /**
     * @param {number} width
     * @param {number} height
     * @param {number} hblank
     * @param {number} vblank
     */
    set_resolution(width, height, hblank = 0, vblank = 0) {
        if (!this.is_on()) throw new Error("VRDL: vrdl is not initialized");

        if (width && height) {
            if (this.type === Vrdl.DISPLAY_TYPE_LCD) {
                this.image_w = width;
                this.image_h = height;
                this.vp_w = width;
                this.vp_h = height;
            } else if (this.type === Vrdl.DISPLAY_TYPE_CRT) {
                this.image_w = width + hblank;
                this.image_h = height + vblank;
                this.vp_w = width;
                this.vp_h = height;
            } else throw new TypeError("VRDL: display type is undefined");
        } else throw new TypeError("VRDL: image dimensions cannot be zero");

        this.image_data = this.ctx.createImageData(this.image_w, this.image_h);
        this.pixels = new Uint32Array(this.image_data.data.buffer);
        this.image_area = this.image_w * this.image_h;
        this.beam = 0;
        this.aspect_ratio = width / height;
        this.buffer_canvas.width = this.image_w;
        this.buffer_canvas.height = this.image_h;
    }

    is_on() { return Boolean(this.ctx); }
    is_frame_active() { return this.accum >= this.time_step; }
    /**
     * @param {string} key
     */
    is_key_pressed(key) { return this.keys.has(key); }
    is_fullscreen() { return this.canvas === document.fullscreenElement; }

    /**
     * @param {number} color 
     */
    draw_pixel(color) {
        if (this.is_on()) {
            this.pixels[this.beam++] = color;
            if (this.beam >= this.image_area) {
                this.beam -= this.image_area;
                if (this.accum >= this.time_step)
                    this.accum -= this.time_step;
            }
        } else throw new Error("VRDL: vrdl is not initialized");
    }
    /**
     * @param {number} color 
     * @param {number} count
     */
    draw_pixels(color, count) {
        if (this.is_on()) {
            while (count--) {
                this.pixels[this.beam++] = color;
                if (this.beam >= this.image_area) {
                    this.beam -= this.image_area;
                    if (this.accum >= this.time_step)
                        this.accum -= this.time_step;
                }
            }
        } else throw new Error("VRDL: vrdl is not initialized");
    }
    /**
     * @param {Uint32Array} pixels
     * @param {number} count 
     */
    draw_pixel_buffer(pixels, count) {
        if (!this.is_on()) throw new Error("VRDL: vrdl is not initialized");
        if (!(pixels instanceof Uint32Array)) throw new Error("VRDL: invalid pixel buffer");
        
        for (let i = 0; i < count; ++i) {
            this.pixels[this.beam++] = pixels[i];
            if (this.beam >= this.image_area) {
                this.beam -= this.image_area;
                if (this.accum >= this.time_step)
                    this.accum -= this.time_step;
            }
        }
    }

    /**
     * @param {number} fps
     */
    set_fps(fps) {
        this.fps = fps;
        this.time_step = 1.0 / fps;
        this.accum = 0.0;
    }
    /**
     * @param {number} aspect_ratio 
     */
    set_aspect_ratio(aspect_ratio) { this.aspect_ratio = aspect_ratio; }
    /**
     * @param {boolean} fullscreen 
     */
    set_fullscreen(fullscreen) {
        if (!this.is_on()) return;

        if (fullscreen && !document.fullscreenElement)
            this.canvas.requestFullscreen();
        else if (!fullscreen && this.is_fullscreen())
            document.exitFullscreen();
    }

    get_fps() { return this.fps; }
    get_aspect_ratio() { return this.aspect_ratio; }
    get_resolution_width() { return this.vp_w; }
    get_resolution_height() { return this.vp_h; }
    get_hblank() { return this.image_w - this.vp_w; }
    get_vblank() { return this.image_h - this.vp_h; }
    get_display_type() { return this.display_type; }
    get_pixel_buffer() { return this.pixels; }
    get_beam() { return this.beam; }

    update() {
        this.ctx.fillRect(0, 0, this.canvas.width, this.canvas.height);
        if (this.image_data) {
            let img_w, img_h, img_x, img_y;
            if (this.canvas.height * this.aspect_ratio > this.canvas.width) {
                img_h = this.canvas.width / this.aspect_ratio;
                img_w = this.canvas.width;
                img_y = (this.canvas.height / 2) - (img_h / 2);
                img_x = 0;
            } else {
                img_w = this.canvas.height * this.aspect_ratio;
                img_h = this.canvas.height;
                img_x = (this.canvas.width / 2) - (img_w / 2);
                img_y = 0;
            }

            this.buffer_ctx.putImageData(this.image_data, 0, 0);
            this.ctx.drawImage(
                this.buffer_canvas,
                0, 0, this.vp_w, this.vp_h,
                img_x, img_y, img_w, img_h
            );
        }

        const frame_start = performance.now();

        let frame_time = (frame_start - this.frame_end) / 1000;
        if (frame_time > 0.25) frame_time = 0.25;

        this.accum += frame_time;
        this.frame_end = frame_start;
    }
}