// FUN_005388b3 at 005388b3

undefined4 FUN_005388b3(byte param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00a710c8 == 5) {
LAB_005388dc:
    if ((param_1 & 2) != 0) {
      iVar1 = FUN_004fed88();
      if (iVar1 == 0) goto LAB_005388d5;
    }
    uVar2 = 0;
  }
  else {
    if (DAT_00a710c8 == 6) {
      iVar1 = FUN_00500492();
      if (iVar1 != 0) goto LAB_005388dc;
    }
LAB_005388d5:
    uVar2 = 0x8000ffff;
  }
  return uVar2;
}

