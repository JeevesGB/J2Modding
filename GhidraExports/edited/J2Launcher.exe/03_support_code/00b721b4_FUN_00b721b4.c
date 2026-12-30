// FUN_00b721b4 at 00b721b4

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00b721b4(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            uint param_3,uint param_4)

{
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Eos(param_1,0)
  ;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
            (param_1,param_2,param_3,param_4);
  return param_1;
}

