// FUN_00bf074e at 00bf074e

void FUN_00bf074e(void)

{
  int unaff_EBP;
  
  FUN_00bfcc84();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x28),(char *)&PTR_DAT_0041a490);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined **)(unaff_EBP + -0x50) = &DAT_0041c92c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,&DAT_0041cc10);
}

