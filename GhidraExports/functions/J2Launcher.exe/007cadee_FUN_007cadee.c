// FUN_007cadee at 007cadee

void FUN_007cadee(uint param_1,uint param_2)

{
  __control87(param_1,param_2 & 0xfff7ffff);
  return;
}

