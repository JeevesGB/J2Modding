// FUN_005553e3 at 005553e3

int FUN_005553e3(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a710d4);
  iVar2 = FUN_00555358(param_4);
  if (-1 < iVar2) {
    iVar2 = FUN_00554c93();
    if (iVar2 == 0) {
      iVar2 = -0x7fffbffb;
    }
    else {
      psVar3 = (short *)FUN_00554c7e(param_1);
      if (psVar3 == (short *)0x0) {
        iVar2 = 1;
      }
      else {
        psVar4 = psVar3;
        do {
          sVar1 = *psVar4;
          psVar4 = psVar4 + 1;
        } while (sVar1 != 0);
        if (param_3 < ((int)psVar4 - (int)(psVar3 + 1) >> 1) + 1U) {
          iVar2 = -0x7ff8ff86;
        }
        else {
          FID_conflict__StringCchCopyW_12(param_2,param_3,psVar3);
          iVar2 = 0;
        }
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a710d4);
  return iVar2;
}

