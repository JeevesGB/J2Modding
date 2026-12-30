// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign at 00aed210

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::assign(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   const &,unsigned int,unsigned int)
   
   Library: Visual Studio 2003 Release */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
          uint param_2,uint param_3)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_00af6539();
  }
  uVar3 = *(int *)(param_1 + 0x14) - param_2;
  if (param_3 < *(int *)(param_1 + 0x14) - param_2) {
    uVar3 = param_3;
  }
  if (this == param_1) {
    erase(this,uVar3 + param_2,0xffffffff);
    erase(this,0,param_2);
  }
  else {
    bVar1 = _Grow(this,uVar3,false);
    if (bVar1) {
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        pbVar4 = param_1 + 4;
      }
      else {
        pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (param_1 + 4);
      }
      if (*(uint *)(this + 0x18) < 0x10) {
        pbVar2 = this + 4;
      }
      else {
        pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (this + 4);
      }
      FUN_00af6c64(pbVar2,pbVar4 + param_2,uVar3);
      _Eos(this,uVar3);
    }
  }
  return this;
}

