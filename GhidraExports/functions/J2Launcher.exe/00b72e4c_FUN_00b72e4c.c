// FUN_00b72e4c at 00b72e4c

void FUN_00b72e4c(void)

{
  int unaff_EBP;
  
  FUN_00b74060();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x28),"c8\x1c");
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined ***)(unaff_EBP + -0x50) = &PTR_DAT_0040d688;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,&DAT_004100b4);
}

