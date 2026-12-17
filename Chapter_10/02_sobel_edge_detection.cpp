// Simple Sobel-style edge magnitude for one pixel of an 8-bit grayscale image.
// img is a WIDTH x HEIGHT buffer; x, y must not be on the border.
uint8_t sobelMagnitude(const uint8_t* img, int width, int x, int y) {
    int gx = -img[(y-1)*width + (x-1)] + img[(y-1)*width + (x+1)]
             -2*img[y*width + (x-1)]   + 2*img[y*width + (x+1)]
             -img[(y+1)*width + (x-1)] + img[(y+1)*width + (x+1)];
    int gy = -img[(y-1)*width + (x-1)] - 2*img[(y-1)*width + x] - img[(y-1)*width + (x+1)]
             +img[(y+1)*width + (x-1)] + 2*img[(y+1)*width + x] + img[(y+1)*width + (x+1)];
    int mag = (gx < 0 ? -gx : gx) + (gy < 0 ? -gy : gy);   // cheap L1 approximation
    return mag > 255 ? 255 : (uint8_t)mag;
}
