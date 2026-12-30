// FUN_0055ac4d at 0055ac4d

undefined4 __thiscall FUN_0055ac4d(int param_1,char *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar1 = _stricmp(*(char **)(*(int *)(param_1 + 4) + uVar2 * 4),param_2);
      if (iVar1 == 0) {
        *param_3 = uVar2;
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 8));
  }
  return 0;
}

