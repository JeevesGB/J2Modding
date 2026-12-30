// std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign at 00b8a008

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::assign(char const *)
   
   Library: Visual Studio 2003 Debug */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          char *param_1)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *pbVar2;
  
  uVar1 = length(param_1);
  pbVar2 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
           assign((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                   *)this,param_1,uVar1);
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)pbVar2;
}

