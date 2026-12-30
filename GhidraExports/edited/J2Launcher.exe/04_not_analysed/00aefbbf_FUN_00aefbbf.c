// FUN_00aefbbf at 00aefbbf

void __thiscall
FUN_00aefbbf(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char *param_2)

{
  size_t sVar1;
  
  sVar1 = _strlen(param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (param_1,param_2,sVar1);
  return;
}

