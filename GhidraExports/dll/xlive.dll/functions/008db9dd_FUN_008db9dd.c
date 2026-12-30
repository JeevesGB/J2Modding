// FUN_008db9dd at 008db9dd

void __thiscall
FUN_008db9dd(LPCRITICAL_SECTION param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  sVar1 = *(short *)((int)&param_1[0xb09].SpinCount + param_2 * 2);
  EnterCriticalSection(param_1);
  if (sVar1 != -1) {
    iVar2 = (**(code **)(param_1[5].LockCount + 0x10))
                      (sVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11,param_12,param_13);
    if (-1 < iVar2) {
      uVar3 = 1;
    }
    iVar2 = (**(code **)(param_1[7].LockCount + 0x10))
                      (sVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11,param_12,param_13);
    if (-1 < iVar2) {
      uVar3 = 1;
    }
  }
  LeaveCriticalSection(param_1);
  FUN_0045228a(param_12,uVar3);
  return;
}

