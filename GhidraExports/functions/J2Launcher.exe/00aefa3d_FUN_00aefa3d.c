// FUN_00aefa3d at 00aefa3d

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_00aefa3d(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Eos(param_1,0)
  ;
  return param_1;
}

