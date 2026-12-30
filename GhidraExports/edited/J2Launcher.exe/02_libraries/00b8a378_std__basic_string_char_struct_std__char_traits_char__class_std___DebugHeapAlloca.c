// std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Copy at 00b8a378

/* Library Function - Single Match
    protected: void __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> >::_Copy(unsigned int,unsigned int)
   
   Library: Visual Studio 2003 Debug */

void __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Copy
          (basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
           *this,uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint local_1c;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010640;
  local_10 = ExceptionList;
  local_1c = param_1 | 0xf;
  ExceptionList = &local_10;
  uVar1 = FID_conflict_max_size();
  if (uVar1 < local_1c) {
    local_1c = param_1;
  }
  else if (local_1c / 3 < *(uint *)(this + 0x18) >> 1) {
    uVar1 = *(uint *)(this + 0x18);
    iVar2 = FID_conflict_max_size();
    if (*(uint *)(this + 0x18) <= iVar2 - (uVar1 >> 1)) {
      local_1c = (*(uint *)(this + 0x18) >> 1) + *(int *)(this + 0x18);
    }
  }
  local_8 = 0;
  pcVar3 = allocator<char>::allocate((allocator<char> *)this,local_1c + 1);
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar1 = param_2;
    pcVar4 = _Myptr(this);
    char_traits<char>::copy(pcVar3,pcVar4,uVar1);
  }
  _Tidy(this,true,0);
  *(char **)(this + 4) = pcVar3;
  *(uint *)(this + 0x18) = local_1c;
  _Eos(this,param_2);
  ExceptionList = local_10;
  return;
}

