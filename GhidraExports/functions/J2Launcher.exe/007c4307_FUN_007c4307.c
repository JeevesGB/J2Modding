// FUN_007c4307 at 007c4307

bool FUN_007c4307(char *param_1)

{
  size_t _MaxCount;
  int iVar1;
  
  _MaxCount = _strlen(&DAT_00c8dd80);
  iVar1 = _strncmp(param_1,&DAT_00c8dd80,_MaxCount);
  return iVar1 == 0;
}

