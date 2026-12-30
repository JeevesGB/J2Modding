// FUN_00467785 at 00467785

void FUN_00467785(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *_Str1;
  
  _Str1 = *(char **)(param_1 + 0x40);
  if (_Str1 != *(char **)(param_1 + 0x44)) {
    do {
      iVar1 = __stricmp(_Str1,param_2);
      if (iVar1 == 0) {
        if (param_3 == 0) {
          if ((*(int *)(DAT_007a08e8 + 0x78) != 0) &&
             (iVar1 = FUN_0052e480(*(int *)(DAT_007a08e8 + 0x78)), iVar1 == 4)) {
            FUN_0047f2f3((int *)(param_1 + 0x40),(undefined4 *)_Str1);
            return;
          }
        }
        else if (*(int *)(_Str1 + 0x68) != 0) {
          FUN_0056f0c0();
        }
      }
      _Str1 = _Str1 + 0x6c;
    } while (_Str1 != *(char **)(param_1 + 0x44));
  }
  return;
}

