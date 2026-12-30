// FUN_00640be0 at 00640be0

void __fastcall FUN_00640be0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  
  piVar2 = FUN_00640c60();
  iVar1 = *piVar2;
  bVar4 = DAT_007a0b9c != 0;
  if (bVar4) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 0x2088));
  }
  piVar2 = (int *)**(int **)(param_1 + 0xc);
  if (piVar2 != (int *)0x0) {
    **(int **)(param_1 + 0xc) = 0;
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (bVar4) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + 0x2088));
  }
  return;
}

