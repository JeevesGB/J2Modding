// FUN_0082a3ad at 0082a3ad

bool FUN_0082a3ad(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  uVar1 = FUN_00616ee0(0x10001);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = FUN_00616b60(extraout_ECX + 0x84);
  iVar3 = FUN_00616b60(uVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2 == iVar3;
}

