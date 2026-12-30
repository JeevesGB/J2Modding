// FUN_004e5682 at 004e5682

void FUN_004e5682(void)

{
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  if ((uint)((int)&DAT_007292cc - *(int *)(extraout_ECX + 8)) < *(uint *)(unaff_EBP + 8)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (unaff_EBP + -0x28),s_list<T>_too_long_00c63e34);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FID_conflict_runtime_error(unaff_EBP + -0x28);
    *(undefined ***)(unaff_EBP + -0x50) = &PTR_FUN_00c6da78;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(unaff_EBP + -0x50,&DAT_00cb1cd8);
  }
  *(uint *)(extraout_ECX + 8) = *(int *)(extraout_ECX + 8) + *(uint *)(unaff_EBP + 8);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

