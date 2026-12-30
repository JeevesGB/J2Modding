// FUN_00aecc4f at 00aecc4f

void FUN_00aecc4f(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    for (iVar1 = 0x7f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
  }
  return;
}

