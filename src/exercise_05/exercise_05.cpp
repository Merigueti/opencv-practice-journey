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

    // Apply the median and blur filters
    Mat median_image, blur_image;
    medianBlur(grayscale_image, median_image, 5);
    blur(grayscale_image, blur_image, Size(5, 5));

    // Show the images
    imshow("Input grayscale image", grayscale_image);
    imshow("Median filter result", median_image);
    imshow("Blur filter result", blur_image);

    waitKey(0);

    // Save the results
    imwrite("median_filter_result.jpg", median_image);
    imwrite("blur_filter_result.jpg", blur_image);

    return 0;
}
