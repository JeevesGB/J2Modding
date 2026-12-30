// FUN_00402240 at 00402240

void FUN_00402240(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  int unaff_ESI;
  
  if (((((byte)DAT_0076c284 & 8) == 0) && (*(int *)(unaff_ESI + 8) != 0)) &&
     (*(int *)(unaff_ESI + 0x14) != 0)) {
    if (*(int **)(DAT_007a08e8 + 100) != (int *)0x0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 100) + 0x18))(0x3f800000,0);
    }
    if (*(int **)(DAT_007a08e8 + 100) != (int *)0x0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 100) + 0x18))(0x3f800000,0);
    }
    if (*(int *)(unaff_ESI + 0x14) != 0) {
      FUN_0040394b(*(int *)(unaff_ESI + 0x14));
    }
    iVar1 = DAT_007a08e8;
    *(undefined4 *)(unaff_ESI + 0x14) = 0;
    uVar2 = 0;
    if (*(int **)(iVar1 + 100) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 100) + 0x18))(0x3f800000,0);
      uVar2 = extraout_ECX;
    }
    if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
      FUN_004022c6(uVar2,0);
      return;
    }
  }
  return;
}

