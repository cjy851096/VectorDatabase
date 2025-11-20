#include <iostream>
//  向量数据库index
struct Index{
    int d; // 向量维度
    MetricType metric_type; // 向量相似度计算的方法类型
    idx_t ntotal; // 向量数量
    virtual void add(idx_t n,const float* x) = 0; // 向索引中写入n个向量，x是n个向量的指针
    virtual void add_with_ids(idx_t n, const float* x, const idx_t* ids); // xids对应的id数组
    virtual void search(idx_t n, const float* x, idx_t k, float* D, idx_t* I,const SearchParameters* params) const = 0 ; // 搜索向量
};

int main() {

    
    return 0;
}