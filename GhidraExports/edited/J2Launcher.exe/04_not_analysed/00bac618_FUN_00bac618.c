// FUN_00bac618 at 00bac618

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bac618(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00baca48();
  if (iVar1 == 1) {
    iVar1 = 0x15303;
  }
  else {
    iVar1 = iVar1 + 0x12;
  }
  *(int *)(iVar1 + -1) = param_1;
  uVar3 = 0;
  piVar2 = (int *)&DAT_0001518a;
  do {
    if (param_1 == *piVar2) {
      uVar4 = *(undefined4 *)((int)((int)piVar2 + -1) * 8 + 0x1518e);
      goto LAB_00bac685;
    }
    uVar3 = uVar3 + 1;
    piVar2 = (int *)((int)piVar2 + 7);
  } while (uVar3 < 0x2d);
  if (param_1 - 0x13U < 0x12) {
    uVar4 = 0xd;
  }
  else {
    uVar4 = 0x16;
    if (param_1 - 0xbcU < 0xf) {
      uVar4 = 8;
    }
  }
LAB_00bac685:
  iVar1 = FUN_00baca48();
  if (iVar1 == 1) {
    _DAT_0001529b = uVar4;
    return -1;
  }
  *(undefined4 *)(iVar1 + 0xf) = uVar4;
  return iVar1 + -2;
}

