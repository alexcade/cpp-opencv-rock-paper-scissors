#include <opencv2/opencv.hpp>
#include <iostream>
#include <format>

int main() {
    std::cout << std::format("OpenCV version: {}\n", CV_VERSION);

    cv::VideoCapture cap(0);
    if (!cap.isOpened()) {
        std::cerr << "Error: No se pudo abrir la webcam.\n";
        return 1;
    }

    cv::Mat frame;
    while (true) {
        cap >> frame;
        if (frame.empty()) break;

        cv::flip(frame, frame, 1); // Efecto espejo
        cv::putText(frame, "C++20 + OpenCV Ready (ESC to quit)", {20, 40},
                    cv::FONT_HERSHEY_SIMPLEX, 0.8, {0, 255, 0}, 2);

        cv::imshow("Rock Paper Scissors - Setup Check", frame);
        if (cv::waitKey(1) == 27) break; // Tecla ESC
    }

    return 0;
}