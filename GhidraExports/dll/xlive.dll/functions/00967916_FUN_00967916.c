// FUN_00967916 at 00967916

int FUN_00967916(undefined4 *param_1,int param_2)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  int iVar5;
  
  puVar3 = param_1;
  if ((((param_1 == (undefined4 *)0x0) ||
       (((wchar_t *)*param_1 != (wchar_t *)0x0 &&
        (pwVar4 = wcschr((wchar_t *)*param_1,L';'), pwVar4 != (wchar_t *)0x0)))) ||
      (((wchar_t *)puVar3[1] != (wchar_t *)0x0 &&
       (pwVar4 = wcschr((wchar_t *)puVar3[1],L';'), pwVar4 != (wchar_t *)0x0)))) ||
     (((wchar_t *)puVar3[4] != (wchar_t *)0x0 &&
      (pwVar4 = wcschr((wchar_t *)puVar3[4],L';'), pwVar4 != (wchar_t *)0x0)))) {
    return -0x7ff8ffa9;
  }
  iVar5 = FUN_00967d98(puVar3[1]);
  if ((iVar5 == 0) ||
     (((psVar1 = (short *)puVar3[2], psVar1 != (short *)0x0 && (*psVar1 != 0)) &&
      (iVar5 = FUN_00967d98(psVar1), iVar5 == 0)))) {
    return -0x7fcfffe1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab81e8);
  uVar2 = *puVar3;
  iVar5 = FUN_00967702(uVar2);
  if (iVar5 != 0) {
    FUN_00967885(uVar2);
  }
  param_1 = (undefined4 *)0x0;
  iVar5 = FUN_00967672(puVar3,&param_1);
  if (-1 < iVar5) {
    iVar5 = FUN_00937625(*puVar3,&param_1);
    if (iVar5 == 0) {
      FUN_00967503(param_1);
    }
    else {
      if ((param_2 == 0) || (iVar5 = FUN_0093ebe7(&DAT_00ab8200,*puVar3), -1 < iVar5)) {
        iVar5 = 0;
        goto LAB_009679cf;
      }
      FUN_00967885(*puVar3);
    }
    iVar5 = -0x7ff8fff2;
  }
LAB_009679cf:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab81e8);
  return iVar5;
}

