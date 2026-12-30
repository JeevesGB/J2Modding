// FUN_0061df0a at 0061df0a

undefined1 FUN_0061df0a(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004e4d5e(0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_004e15ec(unaff_EBP + -0x44,0);
  do {
    iVar3 = FUN_0082a00d(unaff_EBP + -0x44);
    if (*(int *)(*extraout_ECX + 4) <= iVar3) {
      *(undefined1 *)(unaff_EBP + -0xd) = 0;
LAB_0061dfa9:
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_0061e278();
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0061e278();
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return *(undefined1 *)(unaff_EBP + -0xd);
    }
    uVar1 = FUN_0082a00d(unaff_EBP + -0x44);
    FUN_0061dd92(unaff_EBP + -0x34c,uVar1);
    *(undefined1 *)(unaff_EBP + -4) = 2;
    iVar3 = FUN_00616b60(unaff_EBP + 8);
    iVar2 = FUN_00616b60(unaff_EBP + -0x1b0);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    if (iVar3 == iVar2) {
      FUN_00616a70();
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      goto LAB_0061dfa9;
    }
    FUN_00616a70();
    FUN_004e4eb5(0);
  } while( true );
}

