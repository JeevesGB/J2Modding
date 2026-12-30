// FUN_005bbec0 at 005bbec0

void __thiscall FUN_005bbec0(void *this,int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char *_Str1;
  void *local_4;
  
  iVar1 = *param_2;
  local_4 = this;
  piVar5 = param_2;
  while (iVar1 != 0) {
    _Str1 = (char *)(*piVar5 + (int)param_2);
    iVar1 = *(int *)(param_1 + 0x10);
    iVar3 = _strncmp(_Str1,"arg",3);
    if (((iVar3 == 0) && (iVar3 = FID_conflict__sscanf(_Str1,"arg%d",&local_4), iVar3 == 1)) &&
       (local_4 < (void *)(*(int *)(iVar1 + 0x30) - *(int *)(iVar1 + 0x2c) >> 2))) {
      _Str1 = *(char **)(*(int *)(iVar1 + 0x2c) + (int)local_4 * 4);
    }
    iVar1 = in_EAX[2];
    if (in_EAX[1] == *in_EAX + iVar1 * 4) {
      uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
      if (iVar1 == 0) {
        uVar4 = 1;
      }
      FUN_00499865(uVar4);
    }
    puVar2 = (undefined4 *)in_EAX[1];
    in_EAX[1] = (int)(puVar2 + 1);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = _Str1;
    }
    piVar5 = piVar5 + 1;
    iVar1 = *piVar5;
  }
  return;
}

