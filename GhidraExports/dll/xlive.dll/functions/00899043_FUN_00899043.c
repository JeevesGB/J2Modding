// FUN_00899043 at 00899043

undefined4 __thiscall FUN_00899043(int param_1,byte param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 & 2) != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x74);
    for (iVar1 = 0x148; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  *param_4 = 0x520;
  return 0;
}

