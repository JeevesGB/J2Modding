// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Grow at 00b71d90

/* Library Function - Single Match
    protected: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::_Grow(unsigned int,bool)
   
   Library: Visual Studio 2003 Release */

bool __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Grow
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          uint param_1,bool param_2)

{
  uint uVar1;
  
  if (param_1 == 0xffffffff) {
    FUN_00b72e4c();
  }
  if (*(uint *)(this + 0x18) < param_1) {
    _Copy(this,param_1,*(uint *)(this + 0x14));
  }
  else if ((param_2) && (param_1 < 0x10)) {
    uVar1 = *(uint *)(this + 0x14);
    if (param_1 < *(uint *)(this + 0x14)) {
      uVar1 = param_1;
    }
    _Tidy(this,true,uVar1);
  }
  else if (param_1 == 0) {
    _Eos(this,0);
  }
  return param_1 != 0;
}

