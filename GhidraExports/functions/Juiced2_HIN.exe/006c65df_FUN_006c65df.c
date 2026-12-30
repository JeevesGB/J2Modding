// FUN_006c65df at 006c65df

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int __cdecl FUN_006c65df(uint param_1,LPWSTR param_2,LPWSTR param_3)

{
  DWORD *pDVar1;
  int iVar2;
  int local_20;
  
  if (param_1 == 0xfffffffe) {
    pDVar1 = FUN_006bffb5();
    *pDVar1 = 0;
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 9;
    return -1;
  }
  if ((-1 < (int)param_1) && (param_1 < DAT_007e03e0)) {
    iVar2 = (param_1 & 0x1f) * 0x38;
    if ((*(byte *)((&DAT_007e0400)[(int)param_1 >> 5] + 4 + iVar2) & 1) != 0) {
      if (param_3 < (LPWSTR)0x80000000) {
        ___lock_fhandle(param_1);
        if ((*(byte *)((&DAT_007e0400)[(int)param_1 >> 5] + 4 + iVar2) & 1) == 0) {
          pDVar1 = FUN_006bffa2();
          *pDVar1 = 9;
          pDVar1 = FUN_006bffb5();
          *pDVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = FUN_006c601e(param_1,param_2,param_3);
        }
        FUN_006c66d2();
        return local_20;
      }
      pDVar1 = FUN_006bffb5();
      *pDVar1 = 0;
      pDVar1 = FUN_006bffa2();
      *pDVar1 = 0x16;
      goto LAB_006c662e;
    }
  }
  pDVar1 = FUN_006bffb5();
  *pDVar1 = 0;
  pDVar1 = FUN_006bffa2();
  *pDVar1 = 9;
LAB_006c662e:
  FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return -1;
}

