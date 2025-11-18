#include <opencv2/opencv.hpp>
using namespace cv;

int main() {
    // Read a RGB image
    Mat image = imread("image.png");
    if (image.empty()) {
        std::cout << "Erro ao carregar a imagem!" << std::endl;
        return -1;
    }

    // Transform to grayscale
    Mat grayscale_image;
    cvtColor(image, grayscale_image, COLOR_BGR2GRAY);

    // Apply Canny filter
    Mat canny_image;
    Canny(grayscale_image, canny_image, 80, 180);

    // Show the images
    imshow("Input grayscale image", grayscale_image);
    imshow("Canny filter result", canny_image);

    waitKey(0);

    // Save the result
    imwrite("canny_filter_result.jpg", canny_image);

    return 0;
}
