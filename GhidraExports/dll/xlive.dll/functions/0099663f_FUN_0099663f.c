// FUN_0099663f at 0099663f

void __thiscall FUN_0099663f(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[1];
  if (iVar1 < *param_1) {
    param_1[1] = iVar1 + 1;
    if (1 < iVar1 + 1) {
      memmove((void *)(param_1[2] + 0x10),(void *)param_1[2],iVar1 * 0x10);
    }
    puVar2 = (undefined4 *)param_1[2];
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
    puVar2[3] = param_2[3];
  }
  return;
}

