// FUN_009892cd at 009892cd

undefined4 __thiscall FUN_009892cd(int param_1,void *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  void *_Buf2;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_3 - (int)param_2;
  iVar3 = 0;
  param_3 = 0;
  iVar1 = FUN_00987acb();
  if (iVar1 != 0) {
    do {
      _Buf2 = (void *)(*(int *)(param_1 + 4) + iVar3);
      if ((*(uint *)((int)_Buf2 + 0x100) <= uVar4) &&
         (iVar1 = _memcmp(param_2,_Buf2,*(size_t *)((int)_Buf2 + 0x100)), iVar1 == 0)) {
        if (param_4 != (uint *)0x0) {
          *param_4 = param_3;
        }
        return 1;
      }
      param_3 = param_3 + 1;
      iVar3 = iVar3 + 0x104;
      uVar2 = FUN_00987acb();
    } while (param_3 < uVar2);
  }
  return 0;
}

