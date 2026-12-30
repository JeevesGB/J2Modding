// FUN_00919c3a at 00919c3a

void __fastcall FUN_00919c3a(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0091fd5f();
  if (iVar1 == 0) {
    iVar1 = DAT_00ab5d58;
  }
  *(int *)(param_1 + 0x58) = iVar1;
  return;
}

