// FUN_00b34462 at 00b34462

basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * __thiscall
FUN_00b34462(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
             *param_1,char *param_2)

{
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Eos
            (param_1,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)param_1
             ,param_2);
  return param_1;
}

