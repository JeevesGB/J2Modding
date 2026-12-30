// FUN_00877a12 at 00877a12

int __thiscall FUN_00877a12(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  if ((*(uint *)(param_1 + 0xa0) & 4) == 0) {
    if ((*(uint *)(param_1 + 0xa0) & 8) == 0) goto LAB_00877a8f;
    iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x3c),1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x40),0);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = 0x57;
  }
  else {
    iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x3c),0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x40),1);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = 0x59;
  }
  FUN_00875ebc(uVar2);
  uVar2 = FUN_00876499(uVar2);
  iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x4d58),uVar2);
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_00877a8f:
  if (((((*(byte *)(param_1 + 0xa0) & 3) == 0) && (param_2 == 0)) &&
      (iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x3c),0), -1 < iVar1)) &&
     (iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x40),0), -1 < iVar1)) {
    uVar2 = 0x58;
    FUN_00875ebc(0x58);
    uVar2 = FUN_00876499(uVar2);
    iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x4d58),uVar2);
  }
  return iVar1;
}

