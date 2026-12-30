// FUN_005f3a20 at 005f3a20

undefined4 FUN_005f3a20(int param_1,char *param_2,int *param_3,char param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c;
  
  EnterCriticalSection(DAT_007af924);
  iVar2 = FUN_0059cea0((int *)(param_1 + 4),&param_2);
  pcVar1 = param_2;
  if (iVar2 != *(int *)(param_1 + 4)) {
    InterlockedIncrement((LONG *)(*(int *)(iVar2 + 0x14) + 4));
    *param_3 = *(int *)(iVar2 + 0x14);
LAB_005f3a63:
    LeaveCriticalSection(DAT_007af924);
    return 1;
  }
  if (param_4 != '\0') {
    local_10 = FUN_00642510();
    iVar2 = FUN_005f3e60(&local_10);
    if ((iVar2 != DAT_007af928) || (iVar2 = *(int *)(DAT_007af928 + 8), iVar2 != DAT_007af928)) {
      local_c = *(int *)(iVar2 + 0x18);
      iVar2 = *(int *)(iVar2 + 0x14);
      iVar3 = FUN_00607ee0(param_1,pcVar1,iVar2,local_c,&local_10);
      if (iVar3 != 0) {
        *param_3 = local_10;
        InterlockedIncrement((LONG *)(iVar2 + 4));
        goto LAB_005f3a63;
      }
    }
  }
  LeaveCriticalSection(DAT_007af924);
  iVar2 = FUN_005eb4f0(param_1,(int *)(param_1 + 0x10),(undefined4 *)(param_1 + 0x14),&local_10);
  if (iVar2 != 0) {
    *param_3 = local_10;
    return 1;
  }
  return 0;
}

