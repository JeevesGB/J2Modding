// FUN_00764ae1 at 00764ae1

undefined4 FUN_00764ae1(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    pcVar1 = *(code **)(*param_1 + 0x20);
    if ((pcVar1 != (code *)0x0) && ((*(byte *)(param_1 + 2) & 2) == 0)) {
      (*pcVar1)(param_1);
    }
    if ((((*param_1 != 0) && (iVar2 = *(int *)(*param_1 + 0x44), iVar2 != 0)) && (param_1[3] != 0))
       && ((*(byte *)(param_1 + 2) & 4) == 0)) {
      FUN_0076b8c7(param_1[3],iVar2);
      FUN_0076374b(param_1[3]);
    }
  }
  if (param_1[1] != 0) {
    FUN_0076e863(param_1[1]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return 1;
}

