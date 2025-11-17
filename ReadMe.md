本节介绍的是队列
队列（Queue）是一种先进先出（FIFO, First In First Out）的数据结构。它类似于排队等候的场景，最先进入队列的元素会最先被处理。队列在计算机科学中有广泛的应用，例如任务调度、资源管理等。
队列的基本操作包括：
1. 入队（Enqueue）：将一个元素添加到队列的末尾。
2. 出队（Dequeue）：移除并返回队列的第一个元素。
3. 查看队列的第一个元素（Peek/Front）：返回队列的第
一个元素但不移除它。
4. 检查队列是否为空（IsEmpty）：判断队列中是否有元素。
5. 获取队列的大小（Size）：返回队列中元素的数量。
下面是一个使用Python实现的简单队列类的示例代码：
```python
class Queue:
    def __init__(self):
        self.items = []                 # 初始化一个空列表来存储队列元素       
    def is_empty(self):
    
        return len(self.items) == 0     # 检查队列是否为空
    def enqueue(self, item):
        self.items.append(item)         # 将元素添加到队列的末尾
    def dequeue(self):
        if self.is_empty():
            raise IndexError("Dequeue from an empty queue")  # 如果队列为空，
        return self.items.pop(0)        # 移除并返回队列的第一个元素
    def peek(self):
        if self.is_empty():
            raise IndexError("Peek from an empty queue")     # 如果队列为空，
        return self.items[0]            # 返回队列的第一个元素但不移
    def size(self):
        return len(self.items)          # 返回队列中元素的数量
# 示例用法
if __name__ == "__main__":
    queue = Queue()
    queue.enqueue(1)                
    queue.enqueue(2)    
    queue.enqueue(3)        
    print(queue.dequeue())    # 输出: 1
    print(queue.peek())       # 输出: 2
    print(queue.size())       # 输出: 2
    print(queue.is_empty())   # 输出: False
```除它外，队列还有许多变种，如双端队列（Deque, Double-Ended
    Queue），允许在两端进行入队和出队操作；优先队列（Priority Queue），根据元素的优先级进行排序和处理。
队列在实际应用中非常有用，理解和掌握队列的概念和操作对于解决许多计算机科学问题是非常重要的。
移除它除它       