// FUN_0082a40a at 0082a40a

bool FUN_0082a40a(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  uVar1 = FUN_00616ee0(6);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = FUN_00616b60(extraout_ECX + 0xb8);
  iVar3 = FUN_00616b60(uVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2 == iVar3;
}

