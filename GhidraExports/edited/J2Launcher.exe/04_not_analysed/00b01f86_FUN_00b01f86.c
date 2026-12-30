// FUN_00b01f86 at 00b01f86

void FUN_00b01f86(void)

{
  int unaff_EBP;
  
  FUN_00af7e44();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x28),&DAT_00419fec);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined **)(unaff_EBP + -0x50) = &DAT_0041c7b4;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,&PTR_FUN_0041de20);
}

