// _ValidateRead at 00b7993c

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  HMODULE pHVar1;
  
  pHVar1 = GetModuleHandleA(param_1);
  return (uint)(pHVar1 == (HMODULE)0x0);
}

