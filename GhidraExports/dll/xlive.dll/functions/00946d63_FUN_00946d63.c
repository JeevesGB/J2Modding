// FUN_00946d63 at 00946d63

undefined4 FUN_00946d63(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00945465(param_1);
    if (iVar2 == 0) {
      uVar1 = 0x80300004;
    }
    else if (*(int *)(iVar2 + 0x34) == 0) {
      if (*(int *)(iVar2 + 0x28) != 0) {
        InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x28) + 0x34));
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63b8);
      FUN_00945710(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63b8);
      FUN_00936e40(*(undefined4 *)(iVar2 + 4));
      FUN_00936e40(*(undefined4 *)(iVar2 + 8));
      FUN_00936e40(*(undefined4 *)(iVar2 + 0xc));
      FUN_00936e40(iVar2);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x80300024;
    }
  }
  return uVar1;
}

