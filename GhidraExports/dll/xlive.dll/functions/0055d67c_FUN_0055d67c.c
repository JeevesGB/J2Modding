// FUN_0055d67c at 0055d67c

int FUN_0055d67c(int param_1,wchar_t *param_2,short *param_3)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  size_t _Count;
  uint uVar3;
  uint uVar4;
  wchar_t *pwVar5;
  
  pwVar2 = param_2;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  _Count = (int)pwVar2 - (int)(param_2 + 1) >> 1;
  *param_3 = (short)*(char *)(&DAT_00a62c10)[param_1 * 3];
  param_3[1] = (short)*(char *)((&DAT_00a62c10)[param_1 * 3] + 1);
  param_3[2] = 0x23;
  wcsncpy(param_3 + 3,param_2,_Count);
  uVar3 = 0x13 - _Count;
  pwVar2 = param_3 + 3 + _Count;
  if (0 < (int)uVar3) {
    pwVar5 = pwVar2;
    for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
      pwVar5[0] = L'#';
      pwVar5[1] = L'#';
      pwVar5 = pwVar5 + 2;
    }
    for (uVar4 = (uint)((uVar3 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      *pwVar5 = L'#';
      pwVar5 = pwVar5 + 1;
    }
    pwVar2 = pwVar2 + uVar3;
  }
  *pwVar2 = L'\0';
  return (int)pwVar2 - (int)param_3 >> 1;
}

