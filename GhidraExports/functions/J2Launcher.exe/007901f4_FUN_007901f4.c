// FUN_007901f4 at 007901f4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_007901f4(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  uint unaff_EBP;
  char *pcVar5;
  char *pcVar6;
  
  FUN_005d811c();
  uVar3 = DAT_00ae97c4;
  *(undefined4 *)(unaff_EBP - 0xc24) = 0;
  *(uint *)(unaff_EBP - 0x10) = uVar3 ^ unaff_EBP;
  *(undefined4 *)(unaff_EBP - 0xc20) = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP - 4) = 1;
  FUN_0061e684(&DAT_00b70700);
  uVar3 = *(uint *)(unaff_EBP + 0x24);
  pcVar2 = *(char **)(unaff_EBP + 0x10);
  *(undefined1 *)(unaff_EBP - 4) = 2;
  if (uVar3 < 0x10) {
    pcVar2 = (char *)(unaff_EBP + 0x10);
  }
  pcVar4 = (char *)(unaff_EBP - 0x410);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)FUN_0061e48a();
  pcVar2 = pcVar4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar6 = (char *)(unaff_EBP - 0x411);
  do {
    pcVar5 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar5 != '\0');
  pcVar5 = pcVar4;
  for (uVar3 = (uint)((int)pcVar2 - (int)pcVar4) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  cVar1 = *(char *)(unaff_EBP + 0x28);
  for (uVar3 = (int)pcVar2 - (int)pcVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  if (cVar1 == '\0') {
    pcVar2 = (char *)FUN_0061e495(unaff_EBP - 0x410);
  }
  else {
    pcVar2 = (char *)FUN_0061e51a(unaff_EBP - 0x410);
  }
  if (pcVar2 == (char *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (unaff_EBP - 0xc20),&DAT_00c600fd);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (unaff_EBP - 0xc20),pcVar2);
  }
  *(undefined1 *)(unaff_EBP - 4) = 1;
  *(undefined4 *)(unaff_EBP - 0xc24) = 1;
  FUN_0061e618();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (unaff_EBP + 0xc),true,0);
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  return *(undefined4 *)(unaff_EBP - 0xc20);
}

