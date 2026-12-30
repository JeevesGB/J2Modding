// FUN_00545904 at 00545904

void FUN_00545904(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  InterlockedIncrement((LONG *)(param_1 + 4));
  ResetEvent(*(HANDLE *)(param_1 + 0x3c));
  uVar1 = *(uint *)(param_1 + 8);
  if ((uVar1 & 0x100000) == 0) {
    if ((uVar1 & 0x200000) == 0) {
      if ((uVar1 & 0x400000) == 0) goto LAB_00545963;
      uVar4 = 10;
    }
    else {
      uVar4 = 0xb;
    }
  }
  else {
    uVar4 = 0xc;
  }
  iVar2 = FUN_008c9297(uVar4);
  if (iVar2 != 0) {
    FUN_0044fc25();
  }
LAB_00545963:
  FUN_008c9297(9);
  FUN_0044fc25();
  iVar2 = param_1;
  FUN_005443e9(*(uint *)(param_1 + 8) & 0xf80000);
  FUN_0054558a(iVar2);
  puVar3 = &DAT_00a6f820;
  if ((*(uint *)(param_1 + 8) & 0x100000) == 0) {
    puVar3 = &DAT_00a6f824;
  }
  ReleaseSemaphore((HANDLE)*puVar3,1,(LPLONG)0x0);
  return;
}

