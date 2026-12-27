#!/usr/bin/env python3
import rclpy
from rclpy.node import Node


class HelloPyNode(Node):
    def __init__(self):
        super().__init__('hello_py_node')
        self.get_logger().info('Hello from Python ROS 2 Node!')


def main(args=None):
    rclpy.init(args=args)
    node = HelloPyNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
