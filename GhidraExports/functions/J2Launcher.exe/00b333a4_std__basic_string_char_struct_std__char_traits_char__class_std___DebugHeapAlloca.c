// std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Inside at 00b333a4

/* Library Function - Single Match
    protected: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> >::_Inside(char const *)
   
   Library: Visual Studio 2003 Debug */

bool __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Inside
          (basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
           *this,char *param_1)

{
  char *pcVar1;
  
  pcVar1 = _Myptr(this);
  if ((pcVar1 <= param_1) && (pcVar1 = _Myptr(this), param_1 < pcVar1 + *(int *)(this + 0x14))) {
    return true;
  }
  return false;
}

