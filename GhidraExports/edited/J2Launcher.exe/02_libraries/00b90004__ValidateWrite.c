// _ValidateWrite at 00b90004

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (*_DAT_1001114c)(param_1,param_2);
  return (uint)(iVar1 == 0);
}

