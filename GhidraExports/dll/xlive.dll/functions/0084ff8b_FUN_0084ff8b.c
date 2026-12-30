// FUN_0084ff8b at 0084ff8b

int __thiscall FUN_0084ff8b(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  param_1[0x22] = 0;
  if (param_1 == (int *)0x10) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = param_1 + -1;
  }
  iVar2 = FUN_00848bf0(piVar1,param_1 + 0x2d,1,0);
  if (-1 < iVar2) {
    param_1[0x22] = 1;
    iVar2 = 0;
  }
  return iVar2;
}

