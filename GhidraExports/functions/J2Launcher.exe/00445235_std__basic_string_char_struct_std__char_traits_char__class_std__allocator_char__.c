// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy at 00445235

/* Library Function - Single Match
    protected: void __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::_Tidy(bool,unsigned int)
   
   Library: Visual Studio 2003 Release */

void __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          bool param_1,uint param_2)

{
  void *_Src;
  
  if ((param_1) && (0xf < *(uint *)(this + 0x18))) {
    _Src = *(void **)(this + 4);
    if (param_2 != 0) {
      FID_conflict__memcpy(this + 4,_Src,param_2);
    }
    _free(_Src);
  }
  *(undefined4 *)(this + 0x18) = 0xf;
  _Eos(this,param_2);
  return;
}

