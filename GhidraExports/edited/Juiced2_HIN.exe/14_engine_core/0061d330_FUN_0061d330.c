// FUN_0061d330 at 0061d330

void FUN_0061d330(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EDI;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x1ac,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    uVar3 = FUN_0061d1e0((int *)(unaff_EDI + 0x30));
    *(undefined4 *)(unaff_EDI + 0x2c) = uVar3;
    return;
  }
  *(undefined4 *)(unaff_EDI + 0x2c) = 0;
  return;
}

