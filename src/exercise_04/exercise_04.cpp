#include <opencv2/opencv.hpp>
using namespace cv;

int main() {
    // Ler imagem RGB
    Mat image = imread("image.png");
    if (image.empty()) {
        std::cout << "Erro ao carregar imagem\n";
        return -1;
    }

    // Converter para HSV
    Mat hsv_image;
    cvtColor(image, hsv_image, COLOR_BGR2HSV);

    // Separar canais
    std::vector<Mat> channels;
    split(hsv_image, channels);
    Mat h = channels[0];
    Mat s = channels[1];
    Mat v = channels[2];

    // Mostrar resultado
    imshow("HSV Image", hsv_image);
    imshow("H Channel", h);
    imshow("S Channel", s);
    imshow("V Channel", v);

    waitKey(0);

    // Salvar resultados
    imwrite("hsv_image.jpg", hsv_image);
    imwrite("h_channel.jpg", h);
    imwrite("s_channel.jpg", s);
    imwrite("v_channel.jpg", v);

    return 0;
}
