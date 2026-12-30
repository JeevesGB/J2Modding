// FUN_00b72874 at 00b72874

bool FUN_00b72874(void)

{
  char cVar1;
  int unaff_EBP;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [16];
  undefined4 uStack_34;
  
  FUN_00b74060();
  *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
   (unaff_EBP + -0x10) = abStack_44;
  bVar2 = false;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_44,(char *)&PTR_DAT_0040d670);
  FUN_00b72763(unaff_EBP + -0x2c);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    cVar1 = FUN_00b7243a();
    bVar2 = cVar1 != '\0';
    thunk_FUN_00b7b2c9();
  }
  uStack_34 = 0xb728e9;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x2c),true,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return bVar2;
}

