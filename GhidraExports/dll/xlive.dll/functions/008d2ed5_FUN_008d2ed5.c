// FUN_008d2ed5 at 008d2ed5

void __thiscall FUN_008d2ed5(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 0x48);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2c));
  for (puVar2 = *(undefined4 **)(param_1 + 0x39e68); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    if (puVar2[2] == iVar1) {
      SetEvent((HANDLE)puVar2[3]);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2c));
  return;
}

