// FUN_00b726b6 at 00b726b6

undefined4 FUN_00b726b6(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  int unaff_EBP;
  undefined *puVar5;
  
  FUN_00b74060();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x2c),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + 0xc));
  *(undefined1 *)(unaff_EBP + -4) = 1;
  cVar1 = FUN_00b7173d();
  if (cVar1 != '\0') {
    FUN_00b717b7();
    iVar2 = *(int *)(unaff_EBP + -0x28);
    if (*(uint *)(unaff_EBP + -0x14) < 0x10) {
      iVar2 = unaff_EBP + -0x28;
    }
    FUN_00b71aad(iVar2);
    uVar3 = FUN_00b71bc8(&PTR_DAT_0040d664,0);
    if ((-1 < (int)uVar3) && (uVar3 < *(uint *)(unaff_EBP + -0x18))) {
      puVar5 = &DAT_0040d658;
      sVar4 = _strlen((char *)&PTR_DAT_0040d664);
      FUN_00b72353(uVar3,sVar4,puVar5);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (unaff_EBP + 8),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x2c));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + -0x2c),true,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + 0xc),true,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

