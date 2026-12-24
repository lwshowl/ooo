#pragma once
#include <stdio.h>

#include <iostream>
#include <string>

#include "common.h"


void isa_reg_display();
void phr_reg_display();
word_t isa_reg_str2val(const char* s, int* success);
word_t mem_read(word_t addr, size_t len, std::string& origin);
void add_break_point(std::string s);
bool check_break_points();