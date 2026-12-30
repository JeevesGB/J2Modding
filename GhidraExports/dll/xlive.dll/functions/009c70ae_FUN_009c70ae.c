// FUN_009c70ae at 009c70ae

void __thiscall FUN_009c70ae(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_2 * 0x1f8 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 0x7e; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}

