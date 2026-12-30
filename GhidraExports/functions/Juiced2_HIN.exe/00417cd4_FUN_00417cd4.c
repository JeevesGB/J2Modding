// FUN_00417cd4 at 00417cd4

void FUN_00417cd4(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if (*unaff_ESI != 8) {
    FUN_004098a1(0);
    FUN_004098d0(0);
    iVar1 = DAT_007a08e8;
    *unaff_ESI = 0;
    unaff_ESI[1] = 0;
    FUN_004167e2(*(int *)(iVar1 + 0x3c8),"VP_CONFIG_FULL");
  }
  return;
}

