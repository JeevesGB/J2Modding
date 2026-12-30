// FUN_00b72396 at 00b72396

int FUN_00b72396(void)

{
  int iVar1;
  char *_Str;
  long lVar2;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  FUN_00b74060();
  iVar3 = 0;
  iVar5 = 1;
  iVar4 = -1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  bVar6 = false;
  do {
    if (bVar6) {
      iVar1 = *(int *)(unaff_EBP + 0x1c);
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x10) = 0x2c;
      iVar1 = FUN_00b71add(unaff_EBP + -0x10,iVar4 + 1,1);
    }
    *(int *)(unaff_EBP + -0x14) = iVar1;
    iVar4 = FUN_00b72378(unaff_EBP + -0x30,iVar4 + 1,(iVar1 - iVar4) + -1);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      _Str = (char *)(iVar4 + 4);
    }
    else {
      _Str = *(char **)(iVar4 + 4);
    }
    lVar2 = _atol(_Str);
    iVar3 = iVar3 + lVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (unaff_EBP + -0x30),true,0);
    if (iVar5 != 4) {
      iVar3 = iVar3 * 1000;
    }
    iVar4 = *(int *)(unaff_EBP + -0x14);
    iVar5 = iVar5 + 1;
    bVar6 = iVar5 == 4;
  } while (iVar5 < 5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + 8),true,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar3;
}

