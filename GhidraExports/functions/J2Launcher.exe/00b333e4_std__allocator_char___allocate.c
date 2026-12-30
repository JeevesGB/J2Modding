// std::allocator<char>::allocate at 00b333e4

/* Library Function - Single Match
    public: char * __thiscall std::allocator<char>::allocate(unsigned int)
   
   Library: Visual Studio 2003 Debug */

char * __thiscall std::allocator<char>::allocate(allocator<char> *this,uint param_1)

{
  char *pcVar1;
  
  pcVar1 = _Allocate<char>(param_1,(char *)0x0);
  return pcVar1;
}

