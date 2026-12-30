// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Copy at 004452ea

/* Library Function - Single Match
    protected: void __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::_Copy(unsigned int,unsigned int)
   
   Library: Visual Studio 2003 Release */

void __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Copy
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *_Dst;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *_Src;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  int unaff_EBP;
  uint uVar3;
  
  FUN_005d811c();
  uVar3 = *(uint *)(unaff_EBP + 8) | 0xf;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
   (unaff_EBP + -0x18) = this_00;
  if (uVar3 == 0xffffffff) {
    uVar3 = *(uint *)(unaff_EBP + 8);
  }
  else {
    uVar2 = *(uint *)(this_00 + 0x18);
    *(uint *)(unaff_EBP + -0x14) = uVar2;
    *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) >> 1;
    uVar1 = *(uint *)(unaff_EBP + -0x14);
    if ((uVar3 / 3 < uVar1) && (uVar2 <= -uVar1 - 2)) {
      uVar3 = uVar1 + uVar2;
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  _Dst = operator_new(uVar3 + 1);
  if (*(int *)(unaff_EBP + 0xc) != 0) {
    if (*(uint *)(this_00 + 0x18) < 0x10) {
      _Src = this_00 + 4;
    }
    else {
      _Src = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (this_00 + 4);
    }
    FID_conflict__memcpy(_Dst,_Src,*(size_t *)(unaff_EBP + 0xc));
  }
  _Tidy(this_00,true,0);
  uVar2 = *(uint *)(unaff_EBP + 0xc);
  *(void **)(this_00 + 4) = _Dst;
  *(uint *)(this_00 + 0x18) = uVar3;
  _Eos(this_00,uVar2);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

