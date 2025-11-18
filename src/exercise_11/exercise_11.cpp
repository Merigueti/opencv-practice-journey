#include <opencv2/opencv.hpp>
#include <iostream>

int main() {
    // Ler imagem colorida
    cv::Mat img = cv::imread("image.jpg");
    if (img.empty()) {
        std::cout << "Erro ao carregar a imagem!" << std::endl;
        return -1;
    }

    // Converter para escala de cinza
    cv::Mat gray;
    cv::cvtColor(img, gray, cv::COLOR_BGR2GRAY);

    // Mostrar imagem de entrada
    cv::imshow("Input grayscale image", gray);

    int rows = gray.rows;
    int cols = gray.cols;

    // Criar nova imagem zerada
    cv::Mat new_image(rows, cols, CV_8UC1, cv::Scalar(0));

    // Copiar pixels da imagem cinza para new_image
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            new_image.at<uchar>(r, c) = gray.at<uchar>(r, c);
        }
    }

    // Encontrar centróide de pixels pretos (valor 0)
    long xc = 0, yc = 0, count = 0;

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            if (new_image.at<uchar>(r, c) == 0) {
                xc += r;
                yc += c;
                count++;
            }
        }
    }

    if (count > 0) {
        xc /= count;
        yc /= count;

        // Desenhar círculo no centróide
        cv::circle(new_image, cv::Point(yc, xc), 5, cv::Scalar(255), -1);
    }

    // Mostrar centróide
    cv::imshow("Centroid", new_image);
    cv::waitKey(0);

    // Salvar imagem
    cv::imwrite("centroid.jpg", new_image);

    return 0;
}
