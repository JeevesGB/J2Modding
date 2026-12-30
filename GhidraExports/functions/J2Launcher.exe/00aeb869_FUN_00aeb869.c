// FUN_00aeb869 at 00aeb869

undefined4 __thiscall FUN_00aeb869(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,param_1);
  return CONCAT31((int3)((uint)-iVar1 >> 8),'\x01' - (iVar1 != 0));
}

