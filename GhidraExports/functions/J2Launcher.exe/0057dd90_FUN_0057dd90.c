// FUN_0057dd90 at 0057dd90

undefined4 FUN_0057dd90(int param_1,int param_2)

{
  if (param_2 == 1) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 8) = param_2;
  return 0;
}

