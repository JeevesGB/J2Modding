// FUN_0094d83a at 0094d83a

uint __thiscall FUN_0094d83a(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  WORD WVar5;
  uint local_c;
  int local_8;
  
  iVar2 = FUN_0094bc6a(&local_8);
  uVar4 = param_2;
  if (-1 < iVar2) {
    uVar1 = *(uint *)(param_1 + 0x20);
    if ((int)uVar1 <= (int)param_2) {
      uVar4 = uVar1;
    }
    WVar5 = 0xffff;
    if ((int)uVar4 < (int)uVar1) {
      while( true ) {
        local_c = (uint)*(ushort *)(local_8 + uVar4 * 2);
        BVar3 = GetStringTypeW(4,(LPCWSTR)&local_c,1,(LPWORD)&param_2);
        if (BVar3 == 0) break;
        param_2 = param_2 & 0x7fff;
        if ((WVar5 != 0xffff) && ((WORD)param_2 != WVar5)) {
          return uVar4;
        }
        uVar4 = uVar4 + 1;
        if ((WORD)param_2 == 0x100) {
          return uVar4;
        }
        WVar5 = (WORD)param_2;
        if (*(int *)(param_1 + 0x20) <= (int)uVar4) {
          return uVar4;
        }
      }
      uVar4 = uVar4 + 1;
    }
  }
  return uVar4;
}

