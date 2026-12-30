// FUN_004def13 at 004def13

void __thiscall FUN_004def13(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int *piVar6;
  
  if ((param_1[2] != 0) || (param_3 != 0)) {
    uVar3 = FUN_004ded99(param_2);
    param_1[3] = uVar3;
    param_1[6] = 1;
    return;
  }
  param_1[6] = param_1[6] + 1;
  if (param_1[6] == 0x32) {
    uVar1 = FUN_004ded99(param_2);
    param_1[6] = 0;
    iVar4 = uVar1 - param_1[3];
    param_1[3] = uVar1;
    if ((iVar4 < 1) || (uVar1 < 0x1181)) {
      if ((-1 < iVar4) || ((0x77f < uVar1 || ((uint)param_1[5] < 0x1b59)))) goto LAB_004defa5;
      uVar5 = FUN_004deeda(iVar4);
      iVar2 = (int)((ulonglong)uVar5 >> 0x20) - (int)uVar5;
      piVar6 = (int *)*param_1;
      param_1[5] = iVar2;
      iVar4 = *piVar6;
    }
    else {
      if (8999 < (uint)param_1[5]) goto LAB_004defa5;
      uVar5 = FUN_004deeda(iVar4);
      piVar6 = (int *)*param_1;
      iVar2 = (int)uVar5 + (int)((ulonglong)uVar5 >> 0x20);
      param_1[5] = iVar2;
      iVar4 = *piVar6;
    }
    (**(code **)(iVar4 + 0x44))(piVar6,iVar2);
  }
LAB_004defa5:
  if (param_1[4] == 0) {
    param_1[4] = 1;
  }
  FUN_00452299((uint)(param_1[5] * 100) / 16000);
  return;
}

