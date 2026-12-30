// _ValidateRead at 00b38eb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (*_DAT_100110d4)(param_1,param_2);
  return (uint)(iVar1 == 0);
}

