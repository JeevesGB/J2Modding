// FUN_004fe256 at 004fe256

int __thiscall FUN_004fe256(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  if (param_4 < 0xffffffd0) {
    iVar1 = (*(code *)*param_2)(param_4 + 0x30,param_2[6],2);
    if (iVar1 != 0) {
      FUN_00452299(param_4 + 0x30);
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 1;
      *(undefined4 **)(iVar1 + 0x18) = param_2;
      *(undefined2 *)(iVar1 + 0x1c) = 0;
      FUN_004fe1ea(iVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
      iVar1 = iVar1 + 0x28;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

