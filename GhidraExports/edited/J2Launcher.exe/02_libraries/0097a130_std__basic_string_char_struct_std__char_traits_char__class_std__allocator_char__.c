// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare at 0097a130

/* Library Function - Single Match
    public: int __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::compare(unsigned int,unsigned int,char const *,unsigned int)const 
   
   Library: Visual Studio 2003 Release */

int __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          uint param_1,uint param_2,char *param_3,uint param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  uint uVar3;
  
  if (*(uint *)(this + 0x14) < param_1) {
    FUN_005e21aa();
  }
  if (*(int *)(this + 0x14) - param_1 < param_2) {
    param_2 = *(int *)(this + 0x14) - param_1;
  }
  if (param_2 != 0) {
    uVar3 = param_4;
    if (param_2 < param_4) {
      uVar3 = param_2;
    }
    if (*(uint *)(this + 0x18) < 0x10) {
      pbVar1 = this + 4;
    }
    else {
      pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (this + 4);
    }
    iVar2 = _memcmp(pbVar1 + param_1,param_3,uVar3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (param_2 < param_4) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (uint)(param_2 != param_4);
  }
  return uVar3;
}

