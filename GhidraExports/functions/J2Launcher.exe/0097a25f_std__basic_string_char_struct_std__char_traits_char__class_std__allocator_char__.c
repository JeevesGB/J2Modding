// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare at 0097a25f

/* Library Function - Single Match
    public: int __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::compare(class std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> > const &)const 
   
   Library: Visual Studio 2003 Release */

int __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    pbVar1 = param_1 + 4;
  }
  else {
    pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (param_1 + 4);
  }
  iVar2 = compare(this,0,*(uint *)(this + 0x14),(char *)pbVar1,*(uint *)(param_1 + 0x14));
  return iVar2;
}

