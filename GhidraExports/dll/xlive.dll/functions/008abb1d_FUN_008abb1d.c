// FUN_008abb1d at 008abb1d

int __thiscall FUN_008abb1d(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  iVar2 = FUN_009531bd(param_1[1]);
  uVar1 = param_1[4];
  if (((uint)param_1[3] <= uVar1) && (*(int *)(param_1[2] + 0x10) == 0)) {
    return 0;
  }
  if (param_2 < uVar1) {
    iVar3 = 0;
    if (iVar2 + param_2 < uVar1) {
      iVar2 = 0;
      goto LAB_008abb63;
    }
  }
  else {
    iVar3 = param_2 - uVar1;
  }
  iVar2 = (iVar2 + param_2) - uVar1;
LAB_008abb63:
  if ((iVar2 != iVar3) || (*(int *)(param_1[2] + 0x10) != 0)) {
    if ((*(int *)(param_1[2] + 0x10) != 0) && (iVar2 == 0)) {
      iVar2 = 1;
    }
    local_8 = FUN_008a429b(iVar3,iVar2 - iVar3);
    if (local_8 != 0) {
      (**(code **)(*param_1 + 0x24))();
    }
  }
  return local_8;
}

