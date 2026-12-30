// FUN_00545874 at 00545874

void FUN_00545874(int param_1)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 8) & 0x10000000) != 0) {
    uVar1 = *(uint *)(param_1 + 0xc) & 0xfffffffd;
    InterlockedCompareExchange((LONG *)(uVar1 + 0x28),1,4);
    FUN_0054581b(uVar1);
    FUN_00544262();
  }
  return;
}

