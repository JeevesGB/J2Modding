// FUN_009b7fcb at 009b7fcb

void FUN_009b7fcb(int param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  FUN_009b297e(-(uint)(param_1 - DVar1 < 0x80000000) & param_1 - DVar1);
  return;
}

