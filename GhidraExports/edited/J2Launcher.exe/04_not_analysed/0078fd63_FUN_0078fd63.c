// FUN_0078fd63 at 0078fd63

undefined4 FUN_0078fd63(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  FUN_005d811c();
  if (*(int *)(unaff_EBP + 8) != 0) {
    iVar1 = FUN_007f6c7e(*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0xc28);
    if (iVar1 != 0) {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(unaff_EBP + -0x28),(char *)(unaff_EBP + -0x928));
      *(undefined4 *)(unaff_EBP + -4) = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
                (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (unaff_EBP + 0xc),pbVar2,0,0xffffffff);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (unaff_EBP + -0x28),true,0);
      uVar3 = 1;
      goto LAB_0078fdc0;
    }
  }
  uVar3 = 0;
LAB_0078fdc0:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

