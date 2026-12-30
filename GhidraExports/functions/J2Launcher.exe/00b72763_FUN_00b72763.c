// FUN_00b72763 at 00b72763

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00b72763(void)

{
  char *pcVar1;
  int unaff_EBP;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_143c [16];
  undefined4 uStack_142c;
  
  FUN_00b74060();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_00b7a81c();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00b7b011();
  FUN_00b7a892();
  FUN_00b71832();
  FUN_00b7a82e();
  uStack_142c = 0xb727e1;
  FUN_00b7414c();
  FUN_00b7a6a7();
  uStack_142c = 0xb727fb;
  FUN_00b7415c();
  if (*(char *)(unaff_EBP + 0x28) == '\0') {
    pcVar1 = (char *)FUN_00b7a6ab();
  }
  else {
    pcVar1 = (char *)FUN_00b7a730();
  }
  if (pcVar1 == (char *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (unaff_EBP + 8),(char *)&PTR_DAT_0040d654);
  }
  else {
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (unaff_EBP + 0x28) = abStack_143c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_143c,pcVar1);
    FUN_00b726b6(*(undefined4 *)(unaff_EBP + 8));
  }
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  FUN_00b7a82e();
  uStack_142c = 0xb72864;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + 0xc),true,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

