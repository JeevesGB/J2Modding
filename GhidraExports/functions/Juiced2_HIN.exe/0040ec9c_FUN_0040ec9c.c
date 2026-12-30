// FUN_0040ec9c at 0040ec9c

void FUN_0040ec9c(int param_1)

{
  int *in_EAX;
  int iVar1;
  int extraout_ECX;
  
  FUN_0044acb6();
  if (*(int *)(param_1 + 8) == 4) {
    FUN_00430bd5(in_EAX);
  }
  else {
    iVar1 = FUN_00409884(*(int *)(param_1 + 0xc));
    FUN_005f0bd0(*(undefined4 *)(iVar1 + 0xc + extraout_ECX * 8),in_EAX);
  }
  return;
}

