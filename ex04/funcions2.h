//
// Created by qusai on 18.11.2026.
//

#ifndef PROG2_FUNCIONS_H
#define PROG2_FUNCIONS_H
#include <vector>

double sum(const std::vector<double> &v);


double mean(const std::vector<double> &v);

double variance(const std::vector<double> &v);


double sd(const std::vector<double> &v);

double aad(const std::vector<double> &v);

void summary(const std::vector<double> &v);

double covariance(const std::vector<double> &x, const std::vector<double> &y);

double correlation(const std::vector<double> &x, const std::vector<double> &y);

#endif //PROG2_FUNCIONS_H
