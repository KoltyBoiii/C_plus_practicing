import dudraw

dudraw.set_canvas_size (500,500)
dudraw.set_x_scale(0, 500)
dudraw.set_x_scale(0, 500)

while True:

    if dudraw.mouse_clicked():
        print("here")
        x = dudraw.mouse_x()
        y = dudraw.mouse_y()
        s =f"x: {x} y: {y}"
        print(s)
        dudraw.text(100, 100,s)
    dudraw.show(10)