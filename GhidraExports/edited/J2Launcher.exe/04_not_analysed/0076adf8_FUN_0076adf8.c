// FUN_0076adf8 at 0076adf8

int FUN_0076adf8(int *param_1)

{
  int iVar1;
  int extraout_ECX;
  
  if (param_1[1] == 0) {
    return 0;
  }
  iVar1 = FUN_0076adaf(*(undefined4 *)(*param_1 + (param_1[1] + -1) * 4));
  return iVar1 + extraout_ECX * 0x20;
}

