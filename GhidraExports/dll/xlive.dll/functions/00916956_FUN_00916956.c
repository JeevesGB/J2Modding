// FUN_00916956 at 00916956

undefined4 __thiscall FUN_00916956(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_00938516(param_2,0);
  if (iVar1 == 3) {
    iVar1 = *(int *)(param_1 + 0x54);
LAB_0091698d:
    iVar4 = 1;
  }
  else {
    if (iVar1 == 4) {
      iVar1 = *(int *)(param_1 + 0x54);
    }
    else {
      if (iVar1 == 5) {
        iVar1 = *(int *)(param_1 + 0x40);
        goto LAB_0091698d;
      }
      if (iVar1 != 6) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x40);
    }
    iVar4 = 2;
  }
  *param_3 = 1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x10) == iVar4) {
    iVar3 = *(int *)(param_1 + 0x14);
    DVar2 = GetTickCount();
    if (DVar2 - *(int *)(param_1 + 0x4c) < 0xfa) {
      iVar3 = *(int *)(param_1 + 0x48);
    }
    if (iVar4 == 2) {
      iVar1 = iVar1 + iVar3;
      if (iVar1 <= *(int *)(param_1 + 0x14)) {
        return 0;
      }
      uVar5 = 1;
    }
    else {
      if (iVar4 != 1) {
        return 0;
      }
      iVar1 = iVar3 - iVar1;
      if (*(int *)(param_1 + 0x14) <= iVar1) {
        return 0;
      }
      uVar5 = 0xffffffff;
    }
    FUN_00916903(iVar1,uVar5);
  }
  return 0;
}

