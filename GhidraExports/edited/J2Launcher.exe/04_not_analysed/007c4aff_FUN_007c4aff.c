// FUN_007c4aff at 007c4aff

void FUN_007c4aff(void)

{
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_007c4a82();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (extraout_ECX + 4),true,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

