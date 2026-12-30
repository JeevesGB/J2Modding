// FUN_0094d8cd at 0094d8cd

uint FUN_0094d8cd(uint param_1)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  WORD WVar4;
  uint local_c;
  int local_8;
  
  iVar1 = FUN_0094bc6a(&local_8);
  uVar3 = param_1;
  if (-1 < iVar1) {
    uVar3 = param_1 - 1;
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    WVar4 = 0xffff;
    do {
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      local_c = (uint)*(ushort *)(local_8 + uVar3 * 2);
      BVar2 = GetStringTypeW(4,(LPCWSTR)&local_c,1,(LPWORD)&param_1);
      if (BVar2 == 0) {
LAB_0094d947:
        return uVar3 + 1;
      }
      param_1 = param_1 & 0x7fff;
      if ((WVar4 != 0xffff) && ((WORD)param_1 != WVar4)) goto LAB_0094d947;
      uVar3 = uVar3 - 1;
      WVar4 = (WORD)param_1;
    } while ((WORD)param_1 != 0x100);
  }
  return uVar3;
}

