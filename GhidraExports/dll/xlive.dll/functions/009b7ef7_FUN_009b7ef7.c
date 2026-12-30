// FUN_009b7ef7 at 009b7ef7

void __fastcall FUN_009b7ef7(int param_1)

{
  int iVar1;
  
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xfffffffd;
  if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
    iVar1 = FUN_009af182();
    if (-1 < iVar1) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xfffffffe;
      FUN_009b1596();
      return;
    }
  }
  return;
}

