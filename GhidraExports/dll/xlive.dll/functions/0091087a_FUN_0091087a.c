// FUN_0091087a at 0091087a

undefined4 __thiscall FUN_0091087a(int *param_1,undefined2 param_2)

{
  int iVar1;
  
  if (param_1[2] <= param_1[1] + 1) {
    iVar1 = param_1[2] * 2;
    if (iVar1 == 0) {
      iVar1 = 0x100;
    }
    iVar1 = FUN_0091082d(iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(undefined2 *)(*param_1 + param_1[1] * 2) = param_2;
  param_1[1] = param_1[1] + 1;
  return 1;
}

