// FUN_00505077 at 00505077

void __fastcall FUN_00505077(int param_1)

{
  int local_c;
  int iStack_8;
  
  if (((*(byte *)(param_1 + 0x20) & 0x20) == 0) && (*(int *)(param_1 + 0x30) == 0x585207d1)) {
    local_c = param_1;
    iStack_8 = param_1;
    thunk_FUN_0091a722();
  }
  iStack_8 = 0;
  local_c = 0x4000004;
  FUN_0054752a(FUN_0050492b,param_1,&local_c,param_1 + 0x1c);
  return;
}

