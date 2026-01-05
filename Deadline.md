## 开发里程碑与时间规划（6 个月）

> 每周投入时间：约 25 小时

#### Phase 0（第 1 周）—— 项目初始化

* [ ] 环境搭建（ROS 2 + Webots）
* [ ] 仓库初始化
* [ ] README v0.1
* [ ] colcon workspace 骨架

**目标**：项目可编译、可运行空节点

---

#### Phase I（第 2–5 周）—— 单机器人导航

* [ ] Webots 单机器人模型
* [ ] 激光 / 里程计数据接入
* [ ] Nav2 完整跑通
* [ ] 手动与自动导航测试

**输出**：

* 单机器人可在已知地图中稳定导航
* 清晰的数据流理解文档

---

#### Phase II（第 6–9 周）—— 多机器人基础架构

* [ ] 多机器人 Webots world
* [ ] ROS 2 namespace 设计
* [ ] 多 Nav2 实例启动
* [ ] 基础避碰验证（Nav2 自带机制）

**输出**：

* 多机器人并行导航示例
* Launch 结构规范化

---

#### Phase III（第 10–15 周）—— MAPF 算法实现

* [ ] MAPF 问题建模
* [ ] 实现 Prioritized Planning
* [ ] 实现 CBS（基础版）
* [ ] ROS 2 接口封装

**输出**：

* 可独立运行的 MAPF 核心库
* 与仿真系统对接

---

#### Phase IV（第 16–20 周）—— 系统集成与对比实验

* [ ] MAPF + Nav2 协同策略
* [ ] 集中式 vs 分布式对比
* [ ] 参数化实验

---

#### Phase V（第 21–24 周）—— 文档与收尾

* [ ] 实验结果整理
* [ ] README 完整化
* [ ] 技术总结文档

---

### 6. 推荐功能实现路径（强烈建议顺序）

#### Step 1：完全吃透 Nav2（非常关键）

* 明确 global planner / local planner / costmap
* 熟悉 BT Navigator 行为树

#### Step 2：多机器人 ≠ MAPF

* 先做“多 Nav2 并行”
* 理解冲突是如何产生的

#### Step 3：MAPF 只做“全局层”

* MAPF 输出的是 **时间标注路径**
* 局部避障仍交给 Nav2

#### Step 4：算法克制

* 不追求算法数量
* 追求：清晰实现 + 可对比实验

---

### 7. 可能扩展方向（可选）

* 动态障碍 MAPF
* 异构机器人
* 学习型优先级策略
* 与真实机器人迁移

---

### 8. 当前状态

* 项目阶段：Phase 0
* 下一步：完成 README v0.1 + workspace 骨架

---

### 9. 参考与致谢

* ROS 2 Navigation2
* MAPF Survey Papers
* Webots 官方文档
