// FUN_0058513b at 0058513b

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_0058513b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char *param_2,void *param_3,undefined4 param_4)

{
  uint _Size;
  size_t sVar1;
  int iVar2;
  void *_Dst;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
            (param_1,&DAT_00c600fd);
  sVar1 = _strlen(param_2);
  iVar2 = FUN_005d89e0(param_3,param_2);
  while (iVar2 != 0) {
    _Size = (iVar2 - (int)param_3) + 1;
    _Dst = operator_new(_Size);
    _memset(_Dst,0,_Size);
    FID_conflict__memcpy(_Dst,param_3,iVar2 - (int)param_3);
    FUN_005850bf(_Dst);
    FUN_005850bf(param_4);
    param_3 = (void *)(iVar2 + sVar1);
    _free(_Dst);
    iVar2 = FUN_005d89e0(param_3,param_2);
  }
  FUN_005850bf(param_3);
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
               (param_1 + 4);
  }
  return param_1;
}

