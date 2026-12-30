// FUN_008c667c at 008c667c

undefined4 FUN_008c667c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x964);
  if (uVar1 < *(uint *)(param_1 + 0x960)) {
    if (*(uint *)(param_1 + 0x960) - uVar1 < 0x28) {
      uVar2 = 0x8007000e;
    }
    else {
      FUN_0086cd58(param_1 + 0x40,0,param_2,*(int *)(param_1 + 0x968) + uVar1);
      iVar3 = *(int *)(param_1 + 0x968) + *(int *)(param_1 + 0x964);
      FUN_004ddf9e(iVar3,0x28,iVar3);
      *(int *)(param_1 + 0x964) = *(int *)(param_1 + 0x964) + 0x28;
      *param_3 = 0x28;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x8007000e;
  }
  return uVar2;
}

