// FUN_004f52f6 at 004f52f6

void __thiscall FUN_004f52f6(void *this,undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_10;
  uint local_c;
  
  DAT_00768d98 = 1;
LAB_004f5312:
  local_10 = 0;
  if (((*(int *)(DAT_007a08e8 + 0x418) == 0) &&
      (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) == 0)) ||
     (*(int *)(DAT_007a08e8 + 0x428) != 0)) {
switchD_004f53dd_caseD_7:
    FUN_004f545a();
    return;
  }
  iVar1 = FUN_004f7992();
  local_c = (uint)(iVar1 != 0);
  iVar1 = FUN_0051fa28();
  if ((iVar1 != 0) || (*(int *)(*(int *)(DAT_007992bc + 0x38) + 0x14) != 0)) {
    local_10 = 1;
  }
  iVar1 = FUN_0051e306(*(int *)(DAT_007992bc + 0x50));
  uVar3 = (uint)(iVar1 != 0);
  uVar2 = (uint)(*(int *)(DAT_007992a8 + 0x14) == 1);
  if (*(int *)(DAT_007992a8 + 0x14) == 2) {
    iVar1 = FUN_004f6235(DAT_007992a4,0);
    if (*(int *)(DAT_007992b4 + 0x14c) != iVar1) {
      uVar2 = 1;
    }
    if (*(int *)(DAT_007992a8 + 0x136c) == *(int *)(DAT_007992a8 + 0x1370) + -1) {
      uVar2 = 1;
    }
  }
  switch(param_1) {
  case 0:
    FUN_004f5178();
    return;
  case 1:
    goto switchD_004f53dd_caseD_1;
  case 2:
    goto LAB_004f5405;
  case 3:
    goto LAB_004f5416;
  case 4:
    goto LAB_004f541b;
  case 5:
    break;
  case 6:
    uVar3 = 0;
    break;
  case 7:
    goto switchD_004f53dd_caseD_7;
  default:
    return;
  }
  uVar2 = 0;
LAB_004f541b:
  local_10 = 0;
LAB_004f5416:
  local_c = 0;
LAB_004f5405:
  FUN_004f5240(this,local_c,local_10,uVar2,uVar3);
  return;
switchD_004f53dd_caseD_1:
  param_1 = 2;
  goto LAB_004f5312;
}

