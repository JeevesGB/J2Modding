// FUN_005f4530 at 005f4530

void FUN_005f4530(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar2 = (uint)(unaff_ESI != 1);
  if (DAT_0079db14 != uVar2) {
    piVar1 = *(int **)(*(int *)(unaff_EDI + 0x7a0) + 8);
    DAT_0079db14 = uVar2;
    (**(code **)(*piVar1 + 0xe4))(piVar1,0xb9,uVar2);
  }
  if (DAT_0079db20 != unaff_ESI) {
    piVar1 = *(int **)(*(int *)(unaff_EDI + 0x7a0) + 8);
    DAT_0079db20 = unaff_ESI;
    (**(code **)(*piVar1 + 0xe4))(piVar1,0xbc);
  }
  if (DAT_0079db18 != 1) {
    DAT_0079db18 = 1;
    piVar1 = *(int **)(*(int *)(unaff_EDI + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0xe4))(piVar1,0xba,1);
  }
  return;
}

