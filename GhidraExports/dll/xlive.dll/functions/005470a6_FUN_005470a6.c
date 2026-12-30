// FUN_005470a6 at 005470a6

void FUN_005470a6(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0054703b();
  if (iVar1 != 0) {
    iVar1 = FUN_005452c8();
    if (*(int *)(iVar1 + 0xc) == param_1) {
      uVar3 = 6;
      puVar2 = &DAT_004044f0;
      goto LAB_005470d6;
    }
  }
  uVar3 = 0x10;
  puVar2 = &DAT_004043f0;
LAB_005470d6:
  FUN_0054441f(param_1,puVar2,uVar3,0);
  if ((*(uint *)(param_1 + 8) & 0x8000) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f7a0);
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f7a0);
    if (iVar1 != 0) {
      FUN_005470a6(iVar1);
      FUN_00544262();
    }
  }
  return;
}

