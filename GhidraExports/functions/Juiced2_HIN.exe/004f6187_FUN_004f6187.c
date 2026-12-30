// FUN_004f6187 at 004f6187

void FUN_004f6187(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = DAT_007992a4;
  iVar2 = *(int *)(DAT_007a08e8 + 0x41c);
  if ((((iVar2 == 6) || (iVar2 == 4)) || (iVar2 == 0xb)) &&
     (iVar2 = 0, 0 < *(int *)(DAT_007992a4 + 4))) {
    piVar3 = (int *)(DAT_007992a4 + 8);
    do {
      FUN_004f682c((int)piVar3);
      FUN_004f1769();
      FUN_004f6b44(piVar3);
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0x20;
    } while (iVar2 < *(int *)(iVar1 + 4));
  }
  return;
}

