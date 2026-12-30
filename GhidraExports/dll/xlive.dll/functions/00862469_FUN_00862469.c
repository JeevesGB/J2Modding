// FUN_00862469 at 00862469

undefined4 __fastcall FUN_00862469(int param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  DVar1 = *(DWORD *)(param_1 + 0xc);
  if (DVar1 != 0) {
    DVar2 = GetTickCount();
    if (DVar2 == DVar1 || (int)(DVar2 - DVar1) < 0) {
      return 0;
    }
  }
  return 1;
}

