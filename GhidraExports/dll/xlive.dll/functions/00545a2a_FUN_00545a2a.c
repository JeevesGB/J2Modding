// FUN_00545a2a at 00545a2a

void FUN_00545a2a(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 8) & 0x2000000) != 0) {
    iVar1 = FUN_005456d9(param_1);
    if (iVar1 != 0) {
      FUN_00544262();
    }
  }
  SetEvent(*(HANDLE *)(param_1 + 0x3c));
  return;
}

