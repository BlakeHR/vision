#include <rclcpp/rclcpp.hpp>
#include <opencv2/opencv.hpp>

int main(int argc, char * argv[]) {
    rclcpp::init(argc, argv);
    std::cout << "ROS 2 and OpenCV (Version: " << CV_VERSION << ") are working together!" << std::endl;
    rclcpp::shutdown();
    return 0;
}
