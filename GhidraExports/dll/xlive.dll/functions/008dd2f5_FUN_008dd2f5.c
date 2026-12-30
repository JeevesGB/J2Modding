// FUN_008dd2f5 at 008dd2f5

bool __thiscall
FUN_008dd2f5(LPCRITICAL_SECTION param_1,uint param_2,undefined4 param_3,uint param_4,
            undefined4 *param_5,int param_6)

{
  short sVar1;
  LPCRITICAL_SECTION p_Var2;
  short *psVar3;
  short *psVar4;
  
  if ((3 < param_2) || ((param_4 & 0xffff0000) != 0x90000)) {
    return false;
  }
  EnterCriticalSection(param_1);
  sVar1 = *(short *)((int)&param_1[0xb09].SpinCount + param_2 * 2);
  psVar3 = (short *)0x0;
  if (sVar1 == -1) goto LAB_008dd3c8;
  if ((param_6 == 0) || (param_1[5].RecursionCount == 0)) {
    psVar3 = (short *)(**(code **)(param_1[7].LockCount + 0xc))(sVar1,param_3,param_4);
    if (param_1[5].RecursionCount == 0) goto LAB_008dd3c8;
    if (psVar3 != (short *)0x0) {
      if (*psVar3 == sVar1) goto LAB_008dd3c8;
      p_Var2 = param_1 + 5;
      goto LAB_008dd3b1;
    }
    p_Var2 = param_1 + 5;
LAB_008dd368:
    psVar4 = (short *)(**(code **)(p_Var2->LockCount + 0xc))(sVar1,param_3,param_4);
  }
  else {
    psVar3 = (short *)(**(code **)(param_1[5].LockCount + 0xc))(sVar1,param_3,param_4);
    if (psVar3 == (short *)0x0) {
      p_Var2 = param_1 + 7;
      goto LAB_008dd368;
    }
    if (*psVar3 == sVar1) goto LAB_008dd3c8;
    p_Var2 = param_1 + 7;
LAB_008dd3b1:
    psVar4 = (short *)(**(code **)(p_Var2->LockCount + 0xc))(sVar1,param_3,param_4);
    if ((psVar4 == (short *)0x0) || (*psVar4 != sVar1)) goto LAB_008dd3c8;
  }
  psVar3 = psVar4;
LAB_008dd3c8:
  if (psVar3 == (short *)0x0) {
    memset(param_5,0,0xa4);
    *param_5 = param_3;
    param_5[1] = param_4;
  }
  else {
    *param_5 = *(undefined4 *)(psVar3 + 1);
    param_5[1] = *(undefined4 *)(psVar3 + 3);
    param_5[2] = *(undefined4 *)(psVar3 + 5);
    param_5[3] = *(undefined4 *)(psVar3 + 7);
    param_5[4] = *(undefined4 *)(psVar3 + 9);
    param_5[5] = *(undefined4 *)(psVar3 + 0xb);
    param_5[6] = *(undefined4 *)(psVar3 + 0xd);
    param_5[7] = *(undefined4 *)(psVar3 + 0xf);
    param_5[8] = (uint)(ushort)psVar3[0x11];
    FID_conflict__StringCchCopyW_12(param_5 + 9,0x40,psVar3 + 0x12);
  }
  LeaveCriticalSection(param_1);
  return psVar3 != (short *)0x0;
}

