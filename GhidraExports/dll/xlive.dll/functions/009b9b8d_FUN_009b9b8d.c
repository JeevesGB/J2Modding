// FUN_009b9b8d at 009b9b8d

void FUN_009b9b8d(int param_1,undefined4 param_2)

{
  int extraout_ECX;
  
  FUN_009b9ae5(param_2);
  *(int *)(extraout_ECX + 0x20) = *(int *)(extraout_ECX + 0x20) + param_1 * 8;
  *(int *)(extraout_ECX + 0x38) = *(int *)(extraout_ECX + 0x38) + 1;
  *(int *)(extraout_ECX + 0x3c) = *(int *)(extraout_ECX + 0x3c) + param_1;
  return;
}

