// FUN_009cc28c at 009cc28c

undefined4 FUN_009cc28c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_009cdf97();
  *(uint *)(param_1 + 4) = uVar1 & 0xffff;
  *param_2 = 1;
  return 0;
}

