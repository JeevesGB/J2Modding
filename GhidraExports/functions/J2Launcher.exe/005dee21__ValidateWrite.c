// _ValidateWrite at 005dee21

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (*DAT_00cc762a)(param_1,param_2);
  return (uint)(iVar1 == 0);
}

