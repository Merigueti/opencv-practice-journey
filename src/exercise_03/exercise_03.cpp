#include <opencv2/opencv.hpp>
#include <iostream>

int main() {
    // Lê a imagem
    cv::Mat image = cv::imread("image.png");

    if (image.empty()) {
        std::cerr << "Erro ao carregar imagem!" << std::endl;
        return -1;
    }

    // Vetor para armazenar os 3 canais
    std::vector<cv::Mat> canais;
    cv::split(image, canais);

    cv::Mat B = canais[0]; // Azul
    cv::Mat G = canais[1]; // Verde
    cv::Mat R = canais[2]; // Vermelho

    // Mostra os canais (em tons de cinza)
    cv::imshow("Canal Azul (B)", B);
    cv::imshow("Canal Verde (G)", G);
    cv::imshow("Canal Vermelho (R)", R);

    cv::waitKey(0);

    // Salvar canais separados
    cv::imwrite("canal_B.jpg", B);
    cv::imwrite("canal_G.jpg", G);
    cv::imwrite("canal_R.jpg", R);

    return 0;
}
