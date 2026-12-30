// FUN_00c04910 at 00c04910

void FUN_00c04910(void)

{
  int unaff_EBP;
  
  FUN_00bfcc84();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x28),(char *)&PTR_LAB_0041c958);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined **)(unaff_EBP + -0x50) = &DAT_0041c92c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,&DAT_0041cc10);
}

