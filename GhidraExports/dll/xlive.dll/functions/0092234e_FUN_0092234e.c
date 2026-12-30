// FUN_0092234e at 0092234e

int * __thiscall FUN_0092234e(int *param_1,short *param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_2 == (short *)0x0) || (*param_2 == 0)) || (param_3 == 0)) || (param_5 == (int *)0x0))
  {
    param_4 = (int *)0x80070057;
  }
  else {
    *param_5 = 0;
    uVar2 = FUN_00921a91(param_2);
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
    iVar3 = FUN_00921e29(param_2,uVar2);
    if (iVar3 == 0) {
      iVar3 = param_4[1] * *param_4 * 4;
      if ((param_1[0x14] != 0) && ((uint)param_1[0x14] < (uint)(param_1[0x15] + iVar3))) {
        (**(code **)(*param_1 + 0x30))(iVar3);
      }
      iVar4 = FUN_00936e15(0x4c);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00921d13();
      }
      if (iVar4 == 0) {
        param_4 = (int *)0x8007000e;
      }
      else {
        param_4 = (int *)FUN_00921b32(param_2,uVar2,param_3,param_4,iVar3);
        if ((int)param_4 < 0) {
          FUN_00921e09(1);
        }
        else {
          piVar1 = param_1 + uVar2 % 0x11 + 1;
          *(int *)(iVar4 + 0x3c) = *piVar1;
          if (*piVar1 != 0) {
            *(int *)(*piVar1 + 0x40) = iVar4;
          }
          *piVar1 = iVar4;
          (**(code **)(*param_1 + 0x28))(iVar4);
          param_1[0x15] = param_1[0x15] + iVar3;
          *param_5 = iVar4;
        }
      }
    }
    else {
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      *param_5 = iVar3;
      param_4 = (int *)0x1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
  }
  return param_4;
}

