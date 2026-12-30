// FUN_0084a80e at 0084a80e

undefined4 __thiscall FUN_0084a80e(int param_1,undefined8 *param_2,char *param_3,rsize_t param_4)

{
  char *_Src;
  
  *param_2 = 0;
  if (*(uint *)(param_1 + 0x1c) < 0x10) {
    _Src = (char *)(param_1 + 8);
  }
  else {
    _Src = *(char **)(param_1 + 8);
  }
  strcpy_s(param_3,param_4,_Src);
  return 0;
}

