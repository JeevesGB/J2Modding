// FUN_005a1a70 at 005a1a70

uint FUN_005a1a70(int *param_1,int param_2)

{
  int iVar1;
  float *extraout_ECX;
  float local_14 [4];
  undefined4 local_4;
  
  local_14[2] = 0.0;
  local_14[1] = 0.0;
  local_14[0] = 0.0;
  local_4 = 0;
  FUN_005a1e30(local_14);
  iVar1 = FUN_005b0870(param_2,extraout_ECX);
  if (iVar1 != 0) {
    return 1;
  }
  return ~((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc) >> 0xf) & 1;
}

