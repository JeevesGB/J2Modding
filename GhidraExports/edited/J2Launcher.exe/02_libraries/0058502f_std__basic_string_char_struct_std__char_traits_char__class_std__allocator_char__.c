// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append at 0058502f

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::append(char const *,unsigned int)
   
   Library: Visual Studio 2003 Release */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          char *param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  bVar2 = _Inside(this,param_1);
  if (bVar2) {
    if (*(uint *)(this + 0x18) < 0x10) {
      pbVar3 = this + 4;
    }
    else {
      pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (this + 4);
    }
    this = append(this,this,(int)param_1 - (int)pbVar3,param_2);
  }
  else {
    if (-*(int *)(this + 0x14) - 1U <= param_2) {
      FUN_005e21ea();
    }
    if (param_2 != 0) {
      iVar1 = *(int *)(this + 0x14);
      bVar2 = _Grow(this,iVar1 + param_2,false);
      if (bVar2) {
        if (*(uint *)(this + 0x18) < 0x10) {
          pbVar3 = this + 4;
        }
        else {
          pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )(this + 4);
        }
        FID_conflict__memcpy(pbVar3 + *(int *)(this + 0x14),param_1,param_2);
        _Eos(this,iVar1 + param_2);
      }
    }
  }
  return this;
}

