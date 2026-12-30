// FUN_004eb753 at 004eb753

void FUN_004eb753(void *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 local_8;
  
  iVar2 = 0;
  do {
    local_8 = 0;
    do {
      FUN_0047f22c(*(int *)(*(int *)(*(int *)(unaff_EDI + 0x6c) + 0x24 + iVar2) + 0xaf0 + local_8) +
                   0x5c);
      local_8 = local_8 + 0x74;
    } while (local_8 < 0x414);
    iVar1 = *(int *)(*(int *)(*(int *)(unaff_EDI + 0x6c) + 0x24 + iVar2) + 0xf04);
    if (iVar1 != 0) {
      FUN_0047f22c(iVar1 + 0x5c);
    }
    iVar2 = iVar2 + 0x4c;
  } while (iVar2 < 0x2f8);
  iVar2 = *(int *)(*(int *)(*(int *)(unaff_EDI + 0xf8) * 0x4c + 0x24 + *(int *)(unaff_EDI + 0x6c)) +
                   0xaf0 + *(int *)(unaff_EDI + 0xfc) * 0x74);
  if (iVar2 != 0) {
    FUN_0047f22c(iVar2 + 0x5c);
  }
  FUN_004ebcf1(param_1,unaff_EDI);
  return;
}

