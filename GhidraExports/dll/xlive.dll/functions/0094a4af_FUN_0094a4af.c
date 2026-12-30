// FUN_0094a4af at 0094a4af

undefined4 FUN_0094a4af(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b9c);
  iVar1 = FUN_0094a414(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 1;
    uVar2 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b9c);
  return uVar2;
}

