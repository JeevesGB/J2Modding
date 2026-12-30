// FUN_004a9dd0 at 004a9dd0

void FUN_004a9dd0(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  uint local_8;
  
  iVar1 = *unaff_EDI;
  local_8 = 0;
  if (unaff_EDI[1] - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(local_8 * 4 + iVar1);
      iVar2 = FUN_00457ee7();
      if (iVar2 == 0) {
        local_8 = local_8 + 1;
      }
      else {
        if (iVar1 != 0) {
          FUN_0041bca0();
        }
        FUN_004c09d0((int)unaff_EDI);
      }
      iVar1 = *unaff_EDI;
    } while (local_8 < (uint)(unaff_EDI[1] - iVar1 >> 2));
  }
  return;
}

