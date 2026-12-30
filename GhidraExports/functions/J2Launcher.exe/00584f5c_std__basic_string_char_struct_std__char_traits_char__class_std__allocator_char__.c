// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append at 00584f5c

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::append(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   const &,unsigned int,unsigned int)
   
   Library: Visual Studio 2003 Release */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
          uint param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_005e21aa();
  }
  if (*(int *)(param_1 + 0x14) - param_2 < param_3) {
    param_3 = *(int *)(param_1 + 0x14) - param_2;
  }
  if (-*(int *)(this + 0x14) - 1U <= param_3) {
    FUN_005e21ea();
  }
  if (param_3 != 0) {
    iVar1 = *(int *)(this + 0x14);
    bVar2 = _Grow(this,iVar1 + param_3,false);
    if (bVar2) {
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        pbVar4 = param_1 + 4;
      }
      else {
        pbVar4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (param_1 + 4);
      }
      if (*(uint *)(this + 0x18) < 0x10) {
        pbVar3 = this + 4;
      }
      else {
        pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (this + 4);
      }
      FID_conflict__memcpy(pbVar3 + *(int *)(this + 0x14),pbVar4 + param_2,param_3);
      _Eos(this,iVar1 + param_3);
    }
  }
  return this;
}

