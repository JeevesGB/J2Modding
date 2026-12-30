// FUN_00761122 at 00761122

uint FUN_00761122(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *_Str;
  size_t sVar3;
  uint uVar4;
  char local_2c [32];
  int local_c;
  uint local_8;
  
  local_8 = 1;
  if ((*param_2 < 9) || (9 < param_3)) {
    *param_2 = -1;
    local_8 = 0;
  }
  else {
    iVar1 = 0;
    if (0 < *param_2) {
      do {
        param_1[iVar1] = 1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *param_2);
    }
    if ((param_3 == -1) || (param_3 == 0)) {
      uVar2 = FUN_00760e5b();
      *param_1 = uVar2;
    }
    if ((param_3 == -1) || (param_3 == 6)) {
      uVar2 = FUN_00760f61();
      param_1[6] = uVar2;
    }
    if ((param_3 == -1) || (param_3 == 8)) {
      uVar2 = FUN_00760f6c();
      param_1[8] = uVar2;
    }
    if ((param_3 == -1) || (((0 < param_3 && (param_3 < 5)) || (param_3 == 7)))) {
      FUN_007612d9();
      if (((param_3 < 1) || (4 < param_3)) && (param_3 != 7)) {
        _sprintf(local_2c,&DAT_00c600fd);
      }
      else {
        _sprintf(local_2c,&DAT_00c7da3c,param_3);
      }
      _Str = (char *)FUN_0076125a(&DAT_00c600fd,1);
      sVar3 = _strlen(_Str);
      if (sVar3 != 0) {
        FUN_00761367(0,_Str,local_2c,&local_c);
      }
      (*DAT_00cc75fa)(_Str);
      uVar4 = (uint)(local_c == 1);
      param_1[7] = uVar4;
      param_1[2] = uVar4;
      param_1[1] = uVar4;
    }
    *param_2 = 9;
    iVar1 = 0;
    do {
      if (param_1[iVar1] == 0) {
        local_8 = 0;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 9);
    if (param_3 != -1) {
      local_8 = (uint)(param_1[param_3] != 0);
    }
  }
  return local_8;
}

