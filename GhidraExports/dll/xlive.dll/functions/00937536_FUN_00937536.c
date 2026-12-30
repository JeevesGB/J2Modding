// FUN_00937536 at 00937536

void __fastcall FUN_00937536(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar3 * 4);
      iVar2 = puVar1[1];
      if (iVar2 == 0) {
        (**(code **)(*(int *)*puVar1 + 0x18))((int *)*puVar1);
      }
      else if (iVar2 == 1) {
        (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1);
      }
      else if (iVar2 == 2) {
        (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1);
      }
      else if (iVar2 == 3) {
        (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
      }
      FUN_00936e40(puVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 8));
  }
  FUN_00968062();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}

