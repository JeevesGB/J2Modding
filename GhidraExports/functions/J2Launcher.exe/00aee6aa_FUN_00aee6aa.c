// FUN_00aee6aa at 00aee6aa

bool __thiscall FUN_00aee6aa(char *param_1,char *param_2)

{
  size_t _MaxCount;
  int iVar1;
  
  _MaxCount = _strlen(param_1);
  iVar1 = __strnicmp(param_1,param_2,_MaxCount);
  return iVar1 < 0;
}

