// FUN_00540218 at 00540218

int FUN_00540218(undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,uint *param_4)

{
  int iVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  if (param_4 == (uint *)0x0) {
    return -0x7ff8ffa9;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f714);
  iVar1 = FUN_0054787b(&DAT_00a6f700,0x14,0);
  if (iVar1 == 0x14) {
    iVar1 = -0x7fff0001;
  }
  else {
    if (DAT_00a6f70c == 0) {
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = 0;
        *param_4 = 0;
      }
    }
    else {
      if (*param_4 < DAT_00a6f710 + 1U) {
        iVar1 = -0x7ff8ff86;
        *param_4 = DAT_00a6f710 + 1U;
        goto LAB_005402d2;
      }
      if (param_3 != (undefined2 *)0x0) {
        iVar1 = FID_conflict__StringCchCopyW_12(param_3,*param_4,DAT_00a6f70c);
        if (iVar1 < 0) goto LAB_005402d2;
        *param_4 = DAT_00a6f710 + 1;
      }
    }
    iVar1 = DAT_00a6f700;
    *param_1 = DAT_00a6f704;
    *param_2 = DAT_00a6f708;
  }
LAB_005402d2:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f714);
  return iVar1;
}

