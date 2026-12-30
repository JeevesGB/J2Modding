// FUN_008f771a at 008f771a

uint FUN_008f771a(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  if (CONCAT11((char)param_2,(char)((uint)param_2 >> 8)) == 0) {
    if (DAT_00ab5564 != 0) {
      FUN_008fd8dd(DAT_00ab5564);
    }
    DAT_00ab5564 = 0;
  }
  else {
    iVar2 = 0;
    if (DAT_00ab5564 != 0) {
      iVar2 = FUN_008fd8f1(DAT_00ab5564);
    }
    uVar1 = FUN_008fd8c9(param_2);
    if ((int)uVar1 < 0) {
      if ((uVar1 & 0xffff) == 0) {
        uVar1 = 0x8007277b;
      }
      return uVar1 & 0xffff;
    }
    if (iVar2 != 0) {
      FUN_008fd8dd(DAT_00ab5564);
    }
    DAT_00ab5564 = (undefined2)param_2;
  }
  return 0;
}

