# ROS-2-Multi-Robot-Navigation-Simulation-Project
## EN: The goal is to develop a simulation engineering practice project in the Webots + ROS 2 environment, starting with single-robot navigation and gradually expanding to multi-robot systems.
## ZH: ROS 2 多机器人导航与 MAPF 仿真项目

### 1. 项目简介

本项目是一个基于 **ROS 2（Humble）** 的机器人仿真工程实践项目，目标是在 **Webots + ROS 2** 环境下，从 **单机器人导航** 出发，逐步扩展到 **多机器人系统（Multi-Robot System）**，并实现具有一定学术参考价值的 **MAPF（Multi-Agent Path Finding，多智能体路径规划）** 算法验证平台。

项目强调：

* 工程化：模块清晰、结构规范、可复现
* 渐进式复杂度：从 Nav2 单机器人 → 多机器人 → MAPF
* 学术可借鉴性：算法、实验设置、对比指标明确

该项目主要作为个人工程实践与能力展示，不依赖真实硬件，全部在仿真中完成。

---

### 2. 技术栈与环境

#### 2.1 基础环境

* OS: Ubuntu 22.04 (via WSL2)
* ROS 2: Humble Hawksbill
* 仿真平台: Webots R2023+（Windows 原生运行）
* 构建系统: colcon
* 主要语言: C++（核心算法与ROS节点）
* 辅助语言: Python（实验脚本、评估工具、可视化）

#### 2.2 核心 ROS 2 组件

* rclcpp / rclpy
* Nav2 (Navigation2 Stack)
* TF2
* Lifecycle Nodes
* ROS 2 Namespaces & Multi-robot launch

---

### 3. 项目总体目标

#### 阶段性目标概览

1. **阶段 I：单机器人导航仿真**

   * 搭建 Webots + ROS 2 基础仿真环境
   * 跑通 Nav2 官方导航流程
   * 理解并复现完整导航数据流

2. **阶段 II：多机器人系统构建**

   * 多机器人仿真建模
   * ROS 2 命名空间隔离
   * 多 Nav2 实例并行运行

3. **阶段 III：MAPF 算法集成**

   * 实现典型 MAPF 算法（CBS / Prioritized Planning 等）
   * 与 Nav2 解耦或半耦合
   * 支持集中式与分布式对比

4. **阶段 IV：实验与评估**

   * 构建标准测试场景
   * 评估路径长度、冲突率、计算时间等指标
   * 输出可复现实验结果

---

### 4. 项目结构（规划）

```text
ros2_mapf_sim/
├── README.md
├── docs/                # 设计文档、实验说明
├── src/
│   ├── sim_world/       # Webots world & robot model
│   ├── nav_single/      # 单机器人导航相关包
│   ├── nav_multi/       # 多机器人导航与launch
│   ├── mapf_core/       # MAPF核心算法（C++）
│   ├── mapf_ros/        # MAPF与ROS 2接口层
│   └── evaluation/      # 实验评估与Python脚本
├── launch/
├── scripts/
└── assets/
```

---


