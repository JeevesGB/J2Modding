// FUN_0093cacb at 0093cacb

/* WARNING: Removing unreachable block (ram,0x0093cb8f) */
/* WARNING: Removing unreachable block (ram,0x0093cb92) */

void FUN_0093cacb(wchar_t *param_1)

{
  undefined4 *puVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6274);
  iVar5 = 0;
  if (param_1 == (wchar_t *)0x0) {
    iVar5 = 0;
    if (0 < DAT_00ab62f0) {
      do {
        puVar1 = (undefined4 *)(DAT_00ab62ec + iVar5 * 8);
        FUN_00968f56(*puVar1);
        iVar6 = puVar1[1];
        if (iVar6 != 0) {
          FUN_00968f56(iVar6);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < DAT_00ab62f0);
    }
    FUN_00968062();
  }
  else {
    pwVar3 = param_1;
    do {
      wVar2 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar2 != L'\0');
    iVar6 = 0;
    if (0 < DAT_00ab62f0) {
      do {
        puVar1 = (undefined4 *)(DAT_00ab62e8 + iVar6);
        if ((puVar1[2] != 0) &&
           (iVar4 = wcsncmp(param_1,(wchar_t *)*puVar1,(int)pwVar3 - (int)(param_1 + 1) >> 1),
           iVar4 == 0)) {
          FUN_009376d7(*puVar1);
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar5 < DAT_00ab62f0);
    }
    FUN_0093c934(0,param_1);
    FUN_009374d5();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6274);
  return;
}

