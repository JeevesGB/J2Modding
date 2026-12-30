// FUN_006ad593 at 006ad593

int FUN_006ad593(char *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5,
                int *param_6)

{
  size_t sVar1;
  uint *puVar2;
  int iVar3;
  uint *_Str;
  undefined4 *puVar4;
  uint *_Str1;
  undefined1 local_810;
  undefined4 local_80f [256];
  undefined1 local_40c;
  undefined4 local_40b [255];
  undefined1 local_c;
  int local_8;
  
  local_8 = 0;
  local_40c = 0;
  puVar4 = local_40b;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_810 = 0;
  puVar4 = local_80f;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  _strncpy(&local_40c,param_1,0x400);
  local_c = 0;
  iVar3 = FUN_006ad4ed(param_1,param_2,param_3,param_4,&local_810,param_6);
  puVar2 = (uint *)&local_810;
  _Str1 = (uint *)&local_40c;
  if (iVar3 == 0) {
    do {
      _Str = puVar2;
      puVar2 = _Str;
      if (*param_6 != 0) break;
      sVar1 = _strlen((char *)_Str);
      if (((sVar1 == 0) || (iVar3 = _strcmp((char *)_Str1,(char *)_Str), iVar3 == 0)) ||
         (local_8 = local_8 + 1, local_8 == 0x10)) {
        iVar3 = 0x2afb;
        break;
      }
      iVar3 = FUN_006ad4ed(param_1,param_2,param_3,param_4,(char *)_Str1,param_6);
      puVar2 = _Str1;
      _Str1 = _Str;
    } while (iVar3 == 0);
    if ((iVar3 == 0) && (param_5 != 0)) {
      puVar2 = FUN_006ad41d(puVar2);
      *(uint **)(*param_6 + 0x14) = puVar2;
      if (*(int *)(*param_6 + 0x14) == 0) {
        iVar3 = 8;
      }
    }
  }
  return iVar3;
}

