// FUN_0045b7f6 at 0045b7f6

/* WARNING: Removing unreachable block (ram,0x0045b87a) */

void FUN_0045b7f6(void)

{
  int iVar1;
  int unaff_ESI;
  int iVar2;
  
  if ((*(int *)(unaff_ESI + 0x1dc) != 0) &&
     (2000.0 < *(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x1090) * 9.549296)) {
    FUN_004010f2();
  }
  iVar2 = 0;
  iVar1 = 0;
  do {
    if (*(int *)(iVar2 + 0x19c + *(int *)(unaff_ESI + 0x214)) != 0) {
      FUN_0049cb53(*(int *)(iVar2 + 0x19c + *(int *)(unaff_ESI + 0x214)));
    }
    iVar1 = iVar1 + 0x10;
    iVar2 = iVar2 + 8;
  } while (iVar1 < 0x20);
  return;
}

