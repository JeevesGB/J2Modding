// basic_string<> at 00b31484

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::basic_string<unsigned short,struct std::char_traits<unsigned
   short>,class std::allocator<unsigned short> >::basic_string<unsigned short,struct
   std::char_traits<unsigned short>,class std::allocator<unsigned short> >(void)
    public: __thiscall std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> >::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> >(void)
   
   Library: Visual Studio 2003 Debug */

basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * __fastcall
basic_string<>(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
               *param_1)

{
  std::allocator<char>::allocator<char>((allocator<char> *)&stack0xfffffff0);
  _String_val<>();
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy
            (param_1,false,0);
  return param_1;
}

