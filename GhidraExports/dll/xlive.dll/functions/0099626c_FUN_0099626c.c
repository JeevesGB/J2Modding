// FUN_0099626c at 0099626c

void __thiscall FUN_0099626c(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < *param_1) {
    iVar2 = param_1[1] + 1;
    param_1[1] = iVar2;
    puVar1 = (undefined4 *)(iVar2 * 0x10 + -0x10 + param_1[2]);
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
  }
  return;
}

