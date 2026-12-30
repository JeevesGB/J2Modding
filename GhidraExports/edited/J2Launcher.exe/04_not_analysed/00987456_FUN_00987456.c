// FUN_00987456 at 00987456

int FUN_00987456(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffec;
  *(int *)(unaff_EBP + -0x14) = extraout_ECX;
  uVar5 = FUN_0096ebce();
  cVar4 = FUN_0096eca5(uVar5);
  if (cVar4 != '\0') {
    uVar5 = *(undefined4 *)(extraout_ECX + 4);
    uVar2 = *(undefined4 *)(iVar1 + 8);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    uVar5 = FUN_0096ec43(uVar3,uVar2,uVar5,extraout_ECX);
    *(undefined4 *)(extraout_ECX + 8) = uVar5;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

