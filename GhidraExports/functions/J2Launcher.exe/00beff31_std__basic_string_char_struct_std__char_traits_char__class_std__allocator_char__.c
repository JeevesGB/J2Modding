// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Inside at 00beff31

/* Library Function - Single Match
    protected: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::_Inside(char const *)
   
   Library: Visual Studio 2003 Release */

bool __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Inside
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          char *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  pbVar1 = this + 4;
  pbVar2 = pbVar1;
  if (0xf < *(uint *)(this + 0x18)) {
    pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              pbVar1;
  }
  if (pbVar2 <= param_1) {
    if (0xf < *(uint *)(this + 0x18)) {
      pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                pbVar1;
    }
    if (param_1 < pbVar1 + *(int *)(this + 0x14)) {
      return true;
    }
  }
  return false;
}

