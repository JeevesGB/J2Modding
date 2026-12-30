// FUN_00461371 at 00461371

void __fastcall FUN_00461371(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  local_8 = param_1;
  FUN_00460c3b(param_1 + 0x19d4);
  piVar2 = FUN_00460f5c(&local_8);
  iVar1 = *piVar2;
  FUN_0040c61c(&local_8);
  if (iVar1 != 0) {
    FUN_00460f5c((undefined4 *)&stack0xffffffe8);
    FUN_00461042(param_1 + 0x19d4);
  }
  Sleep(0xfa);
  return;
}

