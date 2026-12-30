// FUN_00910ab0 at 00910ab0

int __thiscall FUN_00910ab0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2;
  if ((*param_1 != 0) && (iVar1 = param_1[1], *param_1 != 1)) {
    iVar1 = (param_1[1] * param_2) / 100;
  }
  return iVar1;
}

