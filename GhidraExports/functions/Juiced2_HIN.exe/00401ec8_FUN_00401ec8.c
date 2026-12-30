// FUN_00401ec8 at 00401ec8

void FUN_00401ec8(undefined4 param_1)

{
  int iVar1;
  int *unaff_EDI;
  
  if ((((byte)DAT_0076c284 & 8) == 0) && (unaff_EDI[2] != 0)) {
    FUN_00403845(param_1);
    if ((unaff_EDI[8] == -1) && (iVar1 = FUN_00402447(), iVar1 != 0)) {
      return;
    }
    iVar1 = FUN_00402447();
    if (iVar1 != 0) {
      FUN_00402240();
    }
    unaff_EDI[8] = -1;
    iVar1 = (**(code **)(*unaff_EDI + 8))(param_1,unaff_EDI[6],48000,0,0xf,0xf);
    unaff_EDI[5] = iVar1;
    if (*(int **)(DAT_007a08e8 + 100) != (int *)0x0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 100) + 0x18))(0x3f800000,0);
    }
  }
  return;
}

