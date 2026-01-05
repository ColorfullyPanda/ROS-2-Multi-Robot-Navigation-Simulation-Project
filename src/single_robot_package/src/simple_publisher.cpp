#include <chrono>
#include <memory>

#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"

using namespace std::chrono_literals;

class SimplePublisher : public rclcpp::Node
{
public:
  SimplePublisher()
  : Node("simple_publisher")
  {
    publisher_ = this->create_publisher<std_msgs::msg::String>(
      "chatter", 10);

    timer_ = this->create_wall_timer(
      1s, std::bind(&SimplePublisher::timer_callback, this));
  }

private:
  void timer_callback()
  {
    std_msgs::msg::String msg;
    msg.data = "Hello from ROS 2 publisher";

    RCLCPP_INFO(this->get_logger(), "Publishing: '%s'", msg.data.c_str());
    publisher_->publish(msg);
  }

  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr publisher_;
  rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<SimplePublisher>());
  rclcpp::shutdown();
  return 0;
}
