// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign at 00445557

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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *_Dst;
  uint _Size;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_005e21aa();
  }
  _Size = *(int *)(param_1 + 0x14) - param_2;
  if (param_3 < *(int *)(param_1 + 0x14) - param_2) {
    _Size = param_3;
  }
  if (this == param_1) {
    erase(this,_Size + param_2,0xffffffff);
    erase(this,0,param_2);
  }
  else {
    bVar1 = _Grow(this,_Size,false);
    if (bVar1) {
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        pbVar2 = param_1 + 4;
      }
      else {
        pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (param_1 + 4);
      }
      if (*(uint *)(this + 0x18) < 0x10) {
        _Dst = this + 4;
      }
      else {
        _Dst = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (this + 4);
      }
      FID_conflict__memcpy(_Dst,pbVar2 + param_2,_Size);
      _Eos(this,_Size);
    }
  }
  return this;
}

