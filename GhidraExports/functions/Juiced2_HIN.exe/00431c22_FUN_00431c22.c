// FUN_00431c22 at 00431c22

void FUN_00431c22(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  int local_8;
  
  local_8 = (unaff_EDI[1] - *unaff_EDI) / 0x2c;
  if (local_8 != 0) {
    iVar2 = 0;
    do {
      iVar1 = *unaff_EDI;
      FUN_0042a200((int *)(iVar1 + iVar2 + 8));
      FUN_0042a1e1(iVar1 + iVar2);
      iVar2 = iVar2 + 0x2c;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

