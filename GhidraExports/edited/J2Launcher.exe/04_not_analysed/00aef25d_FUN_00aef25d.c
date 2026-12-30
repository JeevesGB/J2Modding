// FUN_00aef25d at 00aef25d

int FUN_00aef25d(void)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_00af7e44();
  *(int *)(unaff_EBP + -0x20) = extraout_ECX;
  *(undefined4 *)(extraout_ECX + 4) = 0;
  *(undefined4 *)(extraout_ECX + 8) = 0;
  *(undefined4 *)(extraout_ECX + 0xc) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  uVar1 = FUN_00aee3b7(&PTR_DAT_0041a584);
  (*(code *)&LAB_00483aba_3)(0x80000002,uVar1,unaff_EBP + -0x10);
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
    iVar2 = FUN_00688cb8(*(undefined4 *)(unaff_EBP + -0x10),0,unaff_EBP + -0x1a0,0x100);
    while (iVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      (*(code *)&LAB_00483aba_3)
                (*(undefined4 *)(unaff_EBP + -0x10),unaff_EBP + -0x1a0,unaff_EBP + -0x14);
      if (*(int *)(unaff_EBP + -0x14) != 0) {
        _memset((void *)(unaff_EBP + -0x3a0),0,0x200);
        _memset((void *)(unaff_EBP + -0xa0),0,0x80);
        *(undefined4 *)(unaff_EBP + -0x18) = 0x200;
        iVar2 = FUN_0041f753(*(undefined4 *)(unaff_EBP + -0x14),&PTR_LAB_0041a578,0,0,
                             unaff_EBP + -0x3a0,unaff_EBP + -0x18);
        if (iVar2 == 0) {
          *(undefined4 *)(unaff_EBP + -0x18) = 0x80;
          FUN_0041f753(*(undefined4 *)(unaff_EBP + -0x14),&DAT_0041a568,0,0,unaff_EBP + -0xa0,
                       unaff_EBP + -0x18);
          _sprintf((char *)(unaff_EBP + -0x7a0),(char *)&PTR_DAT_0041a560,unaff_EBP + -0x3a0,
                   unaff_EBP + -0xa0);
          uVar1 = FUN_00aee6ce(unaff_EBP + -0x7a0);
          FUN_00aef21d(uVar1);
        }
      }
      *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
      iVar2 = FUN_00688cb8(*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + -0x1c),
                           unaff_EBP + -0x1a0,0x100);
    }
  }
  FUN_00aeefec(*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(extraout_ECX + 8));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

