// FUN_008dc261 at 008dc261

undefined4 __thiscall
FUN_008dc261(LPCRITICAL_SECTION param_1,uint param_2,HANDLE param_3,uint param_4,undefined4 param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  
  if ((param_2 < 4) && ((param_4 & 0xffff0000) == 0x90000)) {
    EnterCriticalSection(param_1);
    uVar1 = *(ushort *)((int)&param_1[0xb09].SpinCount + param_2 * 2);
    if (uVar1 == 0xffff) {
      uVar2 = 0x800704dd;
    }
    else if ((param_3 == param_1[(uint)uVar1 * 0x23 + 0xb0a].LockSemaphore) &&
            (param_4 == param_1[(uint)uVar1 * 0x23 + 0xb0a].SpinCount)) {
      uVar2 = 0x8015200a;
    }
    else {
      uVar2 = (**(code **)(param_1[5].LockCount + 4))(uVar1,param_3,param_4,param_5);
    }
    LeaveCriticalSection(param_1);
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

