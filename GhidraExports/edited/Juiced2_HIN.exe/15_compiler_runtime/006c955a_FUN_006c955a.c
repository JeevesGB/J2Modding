// FUN_006c955a at 006c955a

longlong __cdecl
FUN_006c955a(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,int param_7)

{
  uint uVar1;
  errno_t eVar2;
  int iVar3;
  DWORD *pDVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  tm local_38;
  int local_14;
  long local_10;
  int local_c;
  int local_8;
  
  iVar3 = param_1;
  uVar7 = param_1 - 0x76c;
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  if (((((int)uVar7 < 0x46) || (0x44c < (int)uVar7)) || (0xb < param_2 - 1U)) ||
     (((0x17 < param_4 || (0x3b < param_5)) || ((0x3b < param_6 || (param_3 < 1)))))) {
LAB_006c97ae:
    pDVar4 = FUN_006bffa2();
    *pDVar4 = 0x16;
    lVar9 = -1;
  }
  else {
    if ((&DAT_00766918)[param_2] - *(int *)(&DAT_00766914 + param_2 * 4) < param_3) {
      uVar1 = uVar7 & 0x80000003;
      bVar8 = uVar1 == 0;
      if ((int)uVar1 < 0) {
        bVar8 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if ((((!bVar8) || ((int)uVar7 % 100 == 0)) && (param_1 % 400 != 0)) ||
         ((param_2 != 2 || (0x1d < param_3)))) goto LAB_006c97ae;
    }
    iVar5 = *(int *)(&DAT_00766914 + param_2 * 4) + param_3;
    uVar1 = uVar7 & 0x80000003;
    bVar8 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar8 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if ((((bVar8) && ((int)uVar7 % 100 != 0)) ||
        (iVar6 = param_1 % 400, param_1 = iVar5, iVar6 == 0)) && (param_1 = iVar5, 2 < param_2)) {
      param_1 = iVar5 + 1;
    }
    iVar5 = iVar3 + -0x76d;
    iVar5 = ((iVar3 + -0x641) / 400 - iVar5 / 100) + -0x11 +
            ((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2);
    local_14 = iVar5 >> 0x1f;
    lVar9 = __allmul(iVar3 - 0x7b2,((int)uVar7 >> 0x1f) - (uint)(uVar7 < 0x46),0x16d,0);
    lVar9 = lVar9 + CONCAT44(local_14,iVar5);
    local_14 = (int)((ulonglong)lVar9 >> 0x20);
    lVar9 = lVar9 + param_1;
    lVar9 = __allmul((uint)lVar9,(int)((ulonglong)lVar9 >> 0x20),0x18,0);
    lVar9 = __allmul((uint)(lVar9 + (int)param_4),(int)((ulonglong)(lVar9 + (int)param_4) >> 0x20),
                     0x3c,0);
    lVar9 = __allmul((uint)(lVar9 + (int)param_5),(int)((ulonglong)(lVar9 + (int)param_5) >> 0x20),
                     0x3c,0);
    ___tzset();
    eVar2 = __get_daylight(&local_c);
    if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar2 = __get_dstbias(&local_10);
    if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar3 = FUN_006ccf1b(&local_8);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    lVar9 = lVar9 + (int)param_6 + (longlong)local_8;
    local_38.tm_yday = param_1;
    local_38.tm_mon = param_2 + -1;
    local_38.tm_hour = param_4;
    local_38.tm_min = param_5;
    local_38.tm_sec = param_6;
    if ((param_7 == 1) ||
       (((param_7 == -1 && (local_c != 0)) &&
        (local_38.tm_year = uVar7, iVar3 = __isindst(&local_38), iVar3 != 0)))) {
      lVar9 = lVar9 + local_10;
    }
  }
  return lVar9;
}

