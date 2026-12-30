// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign at 004455e6

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::assign(char const *,unsigned int)
   
   Library: Visual Studio 2003 Release */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          char *param_1,uint param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  bVar1 = _Inside(this,param_1);
  if (bVar1) {
    if (*(uint *)(this + 0x18) < 0x10) {
      pbVar2 = this + 4;
    }
    else {
      pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (this + 4);
    }
    this = assign(this,this,(int)param_1 - (int)pbVar2,param_2);
  }
  else {
    bVar1 = _Grow(this,param_2,false);
    if (bVar1) {
      if (*(uint *)(this + 0x18) < 0x10) {
        pbVar2 = this + 4;
      }
      else {
        pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (this + 4);
      }
      FID_conflict__memcpy(pbVar2,param_1,param_2);
      _Eos(this,param_2);
    }
  }
  return this;
}

