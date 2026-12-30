// FUN_008af364 at 008af364

int __thiscall FUN_008af364(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  iVar2 = FUN_009531bd(param_1[1]);
  if (((uint)param_1[3] <= (uint)param_1[4]) &&
     (iVar3 = (**(code **)(*(int *)param_1[2] + 0x14))(), iVar3 == 0)) {
    return 0;
  }
  uVar1 = param_1[4];
  if (param_2 < uVar1) {
    iVar3 = 0;
    if (iVar2 + param_2 < uVar1) {
      iVar2 = 0;
      goto LAB_008af3b3;
    }
  }
  else {
    iVar3 = param_2 - uVar1;
  }
  iVar2 = (iVar2 + param_2) - uVar1;
LAB_008af3b3:
  if ((iVar2 == iVar3) && (iVar4 = (**(code **)(*(int *)param_1[2] + 0x14))(), iVar4 == 0)) {
    return 0;
  }
  iVar4 = (**(code **)(*(int *)param_1[2] + 0x14))();
  if ((iVar4 != 0) && (iVar2 == 0)) {
    iVar2 = 1;
  }
  iVar2 = (**(code **)(*(int *)param_1[2] + 0x1c))(iVar3,iVar2 - iVar3);
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x24))();
  }
  return iVar2;
}

