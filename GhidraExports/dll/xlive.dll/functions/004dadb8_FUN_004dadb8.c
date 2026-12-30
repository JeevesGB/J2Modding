// FUN_004dadb8 at 004dadb8

void __thiscall FUN_004dadb8(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x14) = param_2;
  cVar1 = FUN_008c921f();
  if (cVar1 != '\0') {
    FUN_004d9ab9(L"Options");
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      FUN_004d95ea(1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  FUN_004d95ea(0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

