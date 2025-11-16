#include <opencv2/opencv.hpp>
#include <iostream>

int main() {
    // Lê uma imagem RGB (BGR internamente no OpenCV)
    cv::Mat image = cv::imread("image.png");

    // Verifica se a imagem foi carregada corretamente
    if (image.empty()) {
        std::cerr << "Erro: não foi possível carregar a imagem!" << std::endl;
        return -1;
    }

    // Converte a imagem para escala de cinza
    cv::Mat gray;
    cv::cvtColor(image, gray, cv::COLOR_BGR2GRAY);

    // Mostra a imagem em uma janela
    cv::imshow("Image", gray);

    // Espera até que uma tecla seja pressionada
    cv::waitKey(0);

    // Salva a imagem carregada
    if (!cv::imwrite("grayscale_image.jpg", gray)) {
        std::cerr << "Erro: não foi possível salvar a imagem!" << std::endl;
        return -1;
    }

    std::cout << "Imagem salva com sucesso como 'saved_image.jpg'" << std::endl;
    return 0;
}
