// FUN_00865176 at 00865176

void __thiscall FUN_00865176(int param_1,_struct_1227 param_2)

{
  char *_Src;
  
  ((_union_1226 *)(param_1 + 4))->S_un_b = param_2;
  *(char *)(param_1 + 8) = '\0';
  _Src = inet_ntoa((in_addr)param_2);
  strcpy_s((char *)(param_1 + 8),0x201,_Src);
  return;
}

