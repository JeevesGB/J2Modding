// FUN_00864950 at 00864950

undefined4 FUN_00864950(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *extraout_ECX;
  size_t _Size;
  int unaff_EBP;
  undefined1 auStack_d0 [32];
  undefined4 uStack_b0;
  
  FUN_005d811c();
  if (*(int *)(unaff_EBP + 8) == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_00807810();
    *(int *)(unaff_EBP + -0x10) = iVar1;
    FUN_008512c0();
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = FUN_0082a00d();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0082a187();
    if (iVar1 == 0) {
      _Size = (*(int *)*extraout_ECX - *(int *)(unaff_EBP + 8)) + iVar2;
      _memset(*(void **)(unaff_EBP + 8),0,_Size);
    }
    else {
      _Size = iVar1 - *(int *)(unaff_EBP + 8);
      *(int *)(unaff_EBP + -0x14) = (*(int *)*extraout_ECX - *(int *)(unaff_EBP + -0x10)) + iVar2;
      FUN_005d7900();
      uStack_b0 = 0x8649d7;
      _memset((void *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + 8)),0,_Size);
      FUN_00864a70();
    }
    FUN_008888a0();
    *(undefined1 **)(unaff_EBP + 8) = auStack_d0;
    FUN_00850c50(iVar2 - _Size);
    FUN_00888fa0();
    extraout_ECX[3] = *(undefined4 *)*extraout_ECX;
    uVar3 = FUN_008512c0(unaff_EBP + -0x8c);
    *(undefined4 *)(unaff_EBP + -4) = 1;
    uVar3 = FUN_0082a00d(uVar3);
    iVar1 = extraout_ECX[1];
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(iVar1 + 8) = uVar3;
    FUN_0082a187();
    uVar3 = 1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

