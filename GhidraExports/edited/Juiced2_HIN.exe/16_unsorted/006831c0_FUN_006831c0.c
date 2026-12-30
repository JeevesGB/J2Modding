// FUN_006831c0 at 006831c0

undefined4 FUN_006831c0(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *_Str2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  uVar3 = 0;
  if (*(int *)(iVar1 + 0x2464) - *(int *)(iVar1 + 0x2460) >> 7 != 0) {
    iVar2 = 0;
    do {
      _Str2 = (char *)(*(int *)(iVar1 + 0x2460) + iVar2);
      iVar1 = __stricmp(param_2,_Str2);
      if (iVar1 == 0) {
        return *(undefined4 *)(_Str2 + 0x60);
      }
      iVar1 = *(int *)(param_1 + 0xd0);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x80;
    } while (uVar3 < (uint)(*(int *)(iVar1 + 0x2464) - *(int *)(iVar1 + 0x2460) >> 7));
  }
  return 0;
}

