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

    // Show the input image
    imshow("Input grayscale image", grayscale_image);

    // Get rows and cols
    int rows = grayscale_image.rows;
    int cols = grayscale_image.cols;

    // Resize to double size
    Mat double_sized_image;
    resize(grayscale_image, double_sized_image, Size(cols * 2, rows * 2));

    // Resize to half size
    Mat half_sized_image;
    resize(grayscale_image, half_sized_image, Size(cols / 2, rows / 2));

    // Show results
    imshow("Double sized image", double_sized_image);
    imshow("Half sized image", half_sized_image);

    waitKey(0);

    // Save
    imwrite("double_sized_image.jpg", double_sized_image);
    imwrite("half_sized_image.jpg", half_sized_image);

    return 0;
}
