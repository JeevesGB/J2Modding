// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase at 0044527e

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::erase(unsigned int,unsigned int)
   
   Library: Visual Studio 2003 Release */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          uint param_1,uint param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  if (*(uint *)(this + 0x14) < param_1) {
    FUN_005e21aa();
  }
  uVar2 = *(int *)(this + 0x14) - param_1;
  if (uVar2 < param_2) {
    param_2 = uVar2;
  }
  if (param_2 != 0) {
    pbVar3 = this + 4;
    pbVar1 = pbVar3;
    if (0xf < *(uint *)(this + 0x18)) {
      pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                pbVar3;
      pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                pbVar3;
    }
    FUN_005d7900(pbVar3 + param_1,pbVar1 + param_2 + param_1,uVar2 - param_2);
    _Eos(this,*(int *)(this + 0x14) - param_2);
  }
  return this;
}

