// FUN_0049fbb9 at 0049fbb9

void FUN_0049fbb9(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_007a08e8 + 0x3c4);
  iVar1 = FUN_004f6235(DAT_007992a4,0);
  if (*(int *)(iVar1 + 0x30) != 0) {
    if (iVar3 == 2) {
      if (((*(int *)(DAT_007992b4 + 0x140) == 0) || (*(int *)(DAT_007992b4 + 0x150) != 0)) ||
         (*(int *)(*(int *)(*(int *)(DAT_007992b4 + 0x14c) + 0x10) + 4) != 1)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
      }
      FUN_004bd9fa();
      FUN_004be3ac(iVar3);
    }
    else if (iVar3 == 5) {
      if (((*(int *)(DAT_007992b4 + 0x140) == 0) || (*(int *)(DAT_007992b4 + 0x150) != 0)) ||
         (*(int *)(*(int *)(*(int *)(DAT_007992b4 + 0x14c) + 0x10) + 4) != 1)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
      }
      piVar2 = FUN_004be809();
      FUN_004be8b4(piVar2,iVar3);
    }
    else if (iVar3 == 3) {
      if (((*(int *)(DAT_007992b4 + 0x140) == 0) || (*(int *)(DAT_007992b4 + 0x150) != 0)) ||
         (*(int *)(*(int *)(*(int *)(DAT_007992b4 + 0x14c) + 0x10) + 4) != 1)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
      }
      FUN_004bf12b();
      FUN_004bf62a(iVar3);
    }
    else if (iVar3 == 4) {
      if (((*(int *)(DAT_007992b4 + 0x140) == 0) || (*(int *)(DAT_007992b4 + 0x150) != 0)) ||
         (*(int *)(*(int *)(*(int *)(DAT_007992b4 + 0x14c) + 0x10) + 4) != 1)) {
        FUN_004bf12b();
        iVar3 = 0;
      }
      else {
        FUN_004bf12b();
        iVar3 = 1;
      }
      FUN_004bf7ac(iVar3);
    }
  }
  return;
}

