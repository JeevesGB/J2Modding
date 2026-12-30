// FUN_0061d380 at 0061d380

void FUN_0061d380(void)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(undefined4 **)(unaff_ESI + 0x2c) != (undefined4 *)0x0) {
    FUN_0061d740(*(undefined4 **)(unaff_ESI + 0x2c));
    iVar1 = *(int *)(unaff_ESI + 0x2c);
    if (iVar1 != 0) {
      FUN_0061d3c0();
      FUN_0056e3b0(iVar1);
    }
    *(undefined4 *)(unaff_ESI + 0x2c) = 0;
    FUN_005c9d60();
    return;
  }
  return;
}

