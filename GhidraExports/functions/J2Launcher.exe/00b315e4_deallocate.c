// deallocate at 00b315e4

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall std::_DebugHeapAllocator<char>::deallocate(char *,unsigned int)
    public: void __thiscall std::allocator<char>::deallocate(char *,unsigned int)
    public: void __thiscall std::allocator<unsigned short>::deallocate(unsigned short *,unsigned
   int)
    public: void __thiscall std::allocator<wchar_t>::deallocate(wchar_t *,unsigned int)
   
   Library: Visual Studio 2003 Debug */

void deallocate(void *param_1)

{
  _free(param_1);
  return;
}

