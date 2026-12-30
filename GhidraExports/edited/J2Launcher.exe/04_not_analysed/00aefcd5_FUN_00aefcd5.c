// FUN_00aefcd5 at 00aefcd5

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00aefcd5(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  char local_208 [255];
  char acStack_109 [257];
  undefined4 local_8;
  
  local_8 = 0;
  pcVar5 = local_208;
  FUN_00af6704(pcVar5,param_2);
  _memset(acStack_109 + 1,0,0x100);
  pcVar6 = acStack_109 + 1;
  cVar1 = '\0';
  while (local_208[0] != '\0') {
    cVar4 = *pcVar5;
    if (((cVar4 == '\t') || (cVar4 == '\n')) || (cVar4 == '\r')) {
      cVar4 = ' ';
    }
    if ((cVar4 != ' ') || (cVar1 != ' ')) {
      iVar2 = _tolower((int)cVar4);
      *pcVar6 = (char)iVar2;
      pcVar6 = pcVar6 + 1;
    }
    pcVar5 = pcVar5 + 1;
    cVar1 = cVar4;
    local_208[0] = *pcVar5;
  }
  pcVar5 = acStack_109 + 1;
  while (acStack_109[1] == ' ') {
    pcVar5 = pcVar5 + 1;
    acStack_109[1] = *pcVar5;
  }
  sVar3 = _strlen(acStack_109 + 1);
  for (pcVar6 = acStack_109 + sVar3; (*pcVar6 == ' ' && (acStack_109 + 1 <= pcVar6));
      pcVar6 = pcVar6 + -1) {
    *pcVar6 = '\0';
  }
  FUN_00af6704(local_208,pcVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_208);
  return param_1;
}

