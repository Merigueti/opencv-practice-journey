#include <opencv2/opencv.hpp>
#include <fstream>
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
    waitKey(0);

    // Apply threshold nativo do OpenCV
    Mat threshold_matrix;
    threshold(grayscale_image, threshold_matrix, 127, 255, THRESH_BINARY);

    // Save all pixels to TXT
    std::ofstream outfile("result.txt");
    if (!outfile.is_open()) {
        std::cout << "Erro ao criar arquivo!" << std::endl;
        return -1;
    }

    for (int row = 0; row < threshold_matrix.rows; row++) {
        for (int col = 0; col < threshold_matrix.cols; col++) {
            outfile << (int)threshold_matrix.at<uchar>(row, col) << " ";
        }
        outfile << "\n";
    }

    outfile.close();

    return 0;
}
