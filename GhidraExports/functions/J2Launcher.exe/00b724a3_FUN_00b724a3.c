// FUN_00b724a3 at 00b724a3

undefined1 FUN_00b724a3(void)

{
  undefined4 uVar1;
  char *_Str;
  long lVar2;
  long lVar3;
  int unaff_EBP;
  int iVar4;
  char *_Str_00;
  int iVar5;
  bool bVar6;
  
  FUN_00b74060();
  iVar5 = -1;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  iVar4 = -1;
  *(undefined4 *)(unaff_EBP + -0x14) = 1;
  bVar6 = false;
  while( true ) {
    if (bVar6) {
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + 0x1c);
      uVar1 = *(undefined4 *)(unaff_EBP + 0x38);
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x10) = 0x2c;
      uVar1 = FUN_00b71add(unaff_EBP + -0x10,iVar4 + 1,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = uVar1;
      *(undefined1 *)(unaff_EBP + -0x10) = 0x2c;
      uVar1 = FUN_00b71add(unaff_EBP + -0x10,iVar5 + 1,1);
    }
    *(undefined4 *)(unaff_EBP + -0x18) = uVar1;
    iVar4 = FUN_00b72378(unaff_EBP + -0x54,iVar4 + 1,(*(int *)(unaff_EBP + -0x1c) - iVar4) + -1);
    *(undefined1 *)(unaff_EBP + -4) = 2;
    iVar5 = FUN_00b72378(unaff_EBP + -0x38,iVar5 + 1,(*(int *)(unaff_EBP + -0x18) - iVar5) + -1);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      _Str_00 = (char *)(iVar4 + 4);
    }
    else {
      _Str_00 = *(char **)(iVar4 + 4);
    }
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      _Str = (char *)(iVar5 + 4);
    }
    else {
      _Str = *(char **)(iVar5 + 4);
    }
    lVar2 = _atol(_Str);
    lVar3 = _atol(_Str_00);
    *(bool *)(unaff_EBP + -0x10) = lVar2 < lVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (unaff_EBP + -0x38),true,0);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (unaff_EBP + -0x54),true,0);
    if (*(char *)(unaff_EBP + -0x10) != '\0') break;
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
    bVar6 = *(int *)(unaff_EBP + -0x14) == 4;
    iVar4 = *(int *)(unaff_EBP + -0x1c);
    iVar5 = *(int *)(unaff_EBP + -0x18);
    if (4 < *(int *)(unaff_EBP + -0x14)) {
      *(undefined1 *)(unaff_EBP + -0x10) = 0;
LAB_00b72599:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (unaff_EBP + 8),true,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (unaff_EBP + 0x24),true,0);
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return *(undefined1 *)(unaff_EBP + -0x10);
    }
  }
  *(undefined1 *)(unaff_EBP + -0x10) = 1;
  goto LAB_00b72599;
}

