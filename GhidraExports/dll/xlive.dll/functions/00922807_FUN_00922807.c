// FUN_00922807 at 00922807

int __thiscall FUN_00922807(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (((param_3 == 0) || (param_4 == 0)) || (param_5 == (int *)0x0)) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_5 = 0;
    uVar2 = FUN_00921a60(param_2,param_3);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(lpCriticalSection);
    iVar3 = FUN_00921e80(param_2,param_3,uVar2);
    if (iVar3 == 0) {
      iVar3 = param_1[0x16];
      if (param_1[0x14] != 0) {
        if (0x1ff < param_1[0x17] + 1U) {
          FUN_0092272a();
        }
        if ((uint)param_1[0x14] < (uint)(param_1[0x15] + iVar3)) {
          (**(code **)(*param_1 + 0x30))(iVar3);
        }
      }
      iVar4 = FUN_00936e15(0x4c);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00921d13();
      }
      if (iVar4 == 0) {
        iVar3 = -0x7ff8fff2;
      }
      else {
        iVar3 = FUN_00921ac0(param_2,param_3,uVar2,param_4,iVar3);
        if (iVar3 < 0) {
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
          *param_5 = iVar4;
          param_1[0x15] = param_1[0x15] + *(int *)(iVar4 + 0x38);
          param_1[0x17] = param_1[0x17] + 1;
        }
      }
      LeaveCriticalSection(lpCriticalSection);
    }
    else {
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      *param_5 = iVar3;
      LeaveCriticalSection(lpCriticalSection);
      iVar3 = 1;
    }
  }
  return iVar3;
}

