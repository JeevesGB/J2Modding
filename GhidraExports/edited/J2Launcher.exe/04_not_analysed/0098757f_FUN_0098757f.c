// FUN_0098757f at 0098757f

undefined4 FUN_0098757f(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int unaff_EBP;
  int *piVar4;
  undefined4 uVar5;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  iVar1 = FUN_004ddfaf(0,unaff_EBP + -0x1b8,0);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_EBP + -0xb8) = 1;
    FUN_005d8620(unaff_EBP + -0xb4,unaff_EBP + -0x1b8);
    FUN_0098754b();
  }
  uVar5 = 0;
  iVar1 = FUN_004ddfaf(0,unaff_EBP + -0x1b8,2);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_EBP + -0xb8) = 3;
    FUN_005d8620(unaff_EBP + -0xb4,unaff_EBP + -0x1b8);
    FUN_0098754b();
  }
  iVar1 = FUN_004756fb(0);
  if ((iVar1 != 0) && (iVar1 = FUN_0075fb4c(unaff_EBP + -0x34,0), iVar1 == 0)) {
    iVar1 = *(int *)(unaff_EBP + -0x30);
    *(int *)(unaff_EBP + -0x10) = iVar1;
    while (iVar1 != *(int *)(unaff_EBP + -0x2c)) {
      iVar1 = FUN_0059bce0();
      *(int *)(unaff_EBP + -0x14) = iVar1;
      if (iVar1 != 0) {
        piVar4 = &DAT_00c5c83c;
        iVar1 = DAT_00c5c83c;
        while (iVar1 != 8) {
          iVar1 = *piVar4;
          *(int *)(unaff_EBP + -0xb8) = iVar1;
          uVar3 = FUN_00986df3(iVar1);
          FUN_005d8620(unaff_EBP + -0xb4,uVar3);
          pcVar2 = _strrchr(*(char **)(unaff_EBP + -0x14),0x5c);
          if (pcVar2 == (char *)0x0) {
            pcVar2 = *(char **)(unaff_EBP + -0x14);
          }
          else {
            pcVar2 = pcVar2 + 1;
          }
          iVar1 = FUN_00476841(pcVar2,unaff_EBP + -0xb4);
          if (iVar1 != 0) {
            FUN_0098754b();
          }
          piVar4 = piVar4 + 1;
          iVar1 = *piVar4;
        }
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 0x138;
      iVar1 = *(int *)(unaff_EBP + -0x10);
    }
  }
  piVar4 = &DAT_00c5c83c;
  iVar1 = DAT_00c5c83c;
  while (iVar1 != 8) {
    iVar1 = FUN_00986f1f(0,*piVar4);
    if (iVar1 != 0) {
      iVar1 = *piVar4;
      *(int *)(unaff_EBP + -0xb8) = iVar1;
      uVar3 = FUN_00986df3(iVar1);
      FUN_005d8620(unaff_EBP + -0xb4,uVar3);
      FUN_0098754b();
    }
    piVar4 = piVar4 + 1;
    iVar1 = *piVar4;
  }
  FUN_00987456(unaff_EBP + -0x24);
  FUN_005850dc();
  FUN_0059d8d0(uVar5);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

