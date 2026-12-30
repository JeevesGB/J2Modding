// FUN_00433834 at 00433834

void FUN_00433834(undefined4 param_1)

{
  int iVar1;
  int unaff_EDI;
  undefined4 local_8;
  
  iVar1 = 0;
  local_8 = 0;
  if (0 < (*(int *)(unaff_EDI + 0x28) - *(int *)(unaff_EDI + 0x24)) / 0x74) {
    do {
      FUN_0047f22c(*(int *)(iVar1 + 0x10 + *(int *)(unaff_EDI + 0x24)) + 0x5c);
      local_8 = local_8 + 1;
      iVar1 = iVar1 + 0x74;
    } while (local_8 < (*(int *)(unaff_EDI + 0x28) - *(int *)(unaff_EDI + 0x24)) / 0x74);
  }
  *(undefined4 *)(unaff_EDI + 0x20) = param_1;
  return;
}

