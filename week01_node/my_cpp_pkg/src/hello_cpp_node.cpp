#include <memory>
#include "rclcpp/rclcpp.hpp"

class HelloCppNode : public rclcpp::Node
{
public:
  HelloCppNode() : Node("hello_cpp_node")
  {
    RCLCPP_INFO(this->get_logger(), "Hello from C++ ROS 2 Node!");
  }
};

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<HelloCppNode>();
  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}
