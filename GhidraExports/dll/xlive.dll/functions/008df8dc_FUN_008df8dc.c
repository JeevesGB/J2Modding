// FUN_008df8dc at 008df8dc

void __thiscall FUN_008df8dc(int param_1,short *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_008df572(param_2);
  if ((DAT_00ab5508 != (int *)0x0) && (iVar1 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar1 != 0)) {
    uVar3 = 0;
    uVar2 = 4;
    if ((short)param_2 != -1) {
      uVar3 = FUN_008dbaa7(param_2);
      uVar2 = uVar3 + 1;
      if (uVar2 <= uVar3) {
        return;
      }
    }
    param_2 = (short *)(param_1 + 0x108ec + uVar3 * 2);
    do {
      if (*param_2 != -1) {
        FUN_008e0e79(uVar3);
      }
      param_2 = param_2 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}

