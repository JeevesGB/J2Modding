// FUN_0075f889 at 0075f889

void FUN_0075f889(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int extraout_ECX;
  int iVar7;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffffeb4;
  *(int *)(unaff_EBP + -0x14) = extraout_ECX;
  FUN_0075f654(*(undefined4 *)(unaff_EBP + 0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar2 = FUN_0075f624();
  uVar1 = *(uint *)(unaff_EBP + 0xc);
  if (uVar1 != 0) {
    iVar3 = FUN_0075f63c();
    if ((uint)((int)&DAT_00d20d20 - iVar3) < uVar1) {
      FUN_0059b630();
    }
    iVar3 = FUN_0075f63c();
    if (uVar2 < iVar3 + uVar1) {
      if ((int)&DAT_00d20d20 - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      iVar3 = FUN_0075f63c();
      if (uVar2 < iVar3 + uVar1) {
        iVar3 = FUN_0075f63c();
        uVar2 = iVar3 + uVar1;
      }
      pvVar4 = operator_new(uVar2 * 0x138);
      uVar5 = *(undefined4 *)(extraout_ECX + 4);
      *(void **)(unaff_EBP + 0x10) = pvVar4;
      *(void **)(unaff_EBP + 0xc) = pvVar4;
      *(undefined1 *)(unaff_EBP + -4) = 1;
      uVar5 = FUN_0075f82a(uVar5,*(undefined4 *)(unaff_EBP + 8),pvVar4,extraout_ECX);
      *(undefined4 *)(unaff_EBP + 0xc) = uVar5;
      uVar5 = FUN_0075f864(uVar5,uVar1,unaff_EBP + -0x14c);
      *(undefined4 *)(unaff_EBP + 0xc) = uVar5;
      FUN_0075f82a(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(extraout_ECX + 8),
                   *(undefined4 *)(unaff_EBP + 0xc),extraout_ECX);
      iVar3 = FUN_0075f63c();
      if (*(int *)(extraout_ECX + 4) != 0) {
        FUN_0059d840(*(int *)(extraout_ECX + 4),*(undefined4 *)(extraout_ECX + 8),extraout_ECX);
        _free(*(void **)(extraout_ECX + 4));
      }
      iVar7 = *(int *)(unaff_EBP + 0x10);
      *(uint *)(extraout_ECX + 0xc) = uVar2 * 0x138 + iVar7;
      *(uint *)(extraout_ECX + 8) = (uVar1 + iVar3) * 0x138 + iVar7;
      *(int *)(extraout_ECX + 4) = iVar7;
    }
    else {
      iVar3 = *(int *)(extraout_ECX + 8);
      *(int *)(unaff_EBP + 0x10) = iVar3;
      if ((uint)((iVar3 - *(int *)(unaff_EBP + 8)) / 0x138) < uVar1) {
        FUN_0075f82a(*(int *)(unaff_EBP + 8),iVar3,uVar1 * 0x138 + *(int *)(unaff_EBP + 8),
                     extraout_ECX);
        iVar3 = *(int *)(extraout_ECX + 8);
        *(undefined1 *)(unaff_EBP + -4) = 3;
        FUN_0075f864(*(undefined4 *)(extraout_ECX + 8),
                     uVar1 - (iVar3 - *(int *)(unaff_EBP + 8)) / 0x138,unaff_EBP + -0x14c);
        *(int *)(extraout_ECX + 8) = *(int *)(extraout_ECX + 8) + uVar1 * 0x138;
        iVar3 = *(int *)(extraout_ECX + 8);
        *(undefined4 *)(unaff_EBP + -4) = 0;
        FUN_0075f780(*(undefined4 *)(unaff_EBP + 8),iVar3 + uVar1 * -0x138,unaff_EBP + -0x14c);
      }
      else {
        iVar7 = iVar3 + uVar1 * -0x138;
        uVar6 = FUN_0075f82a(iVar7,iVar3,iVar3,extraout_ECX);
        uVar5 = *(undefined4 *)(unaff_EBP + 0x10);
        *(undefined4 *)(extraout_ECX + 8) = uVar6;
        iVar3 = *(int *)(unaff_EBP + 8);
        FUN_0075f7a0(iVar3,iVar7,uVar5);
        FUN_0075f780(iVar3,uVar1 * 0x138 + iVar3,unaff_EBP + -0x14c);
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x30),true,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

