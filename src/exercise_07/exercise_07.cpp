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

    // Apply the threshold
    Mat threshold_image;
    double ret = threshold(grayscale_image, threshold_image, 70, 255, THRESH_BINARY);

    // Show the images
    imshow("Input grayscale image", grayscale_image);
    imshow("Threshold result", threshold_image);

    waitKey(0);

    // Save the result
    imwrite("threshold_result.jpg", threshold_image);

    return 0;
}
