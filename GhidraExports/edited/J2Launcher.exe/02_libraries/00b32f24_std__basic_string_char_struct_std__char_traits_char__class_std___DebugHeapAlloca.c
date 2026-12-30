// std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Myptr at 00b32f24

/* Library Function - Single Match
    public: char * __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> >::_Myptr(void)
   
   Library: Visual Studio 2003 Debug */

char * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Myptr
          (basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
           *this)

{
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *local_c;
  
  if (*(uint *)(this + 0x18) < 0x10) {
    local_c = this + 4;
  }
  else {
    local_c = *(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                **)(this + 4);
  }
  return (char *)local_c;
}

