// FUN_008d61bb at 008d61bb

void __fastcall FUN_008d61bb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  memset((void *)(param_1 + 0x270),0,0x5a0);
  if (*(int *)(param_1 + 0x878) != 0) {
    uVar2 = FUN_008d6114();
    FUN_005430c2(uVar2);
    FUN_008d6184();
    if (*(int *)(param_1 + 0x878) != 0) {
      FUN_005431b5(*(int *)(param_1 + 0x878));
    }
    *(undefined4 *)(param_1 + 0x878) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x87c);
  if (iVar1 != 0) {
    FUN_005430c2(iVar1);
    *(int *)(param_1 + 0x87c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x89c);
  if (iVar1 != 0) {
    FUN_005430c2(iVar1);
    *(int *)(param_1 + 0x89c) = 0;
  }
  return;
}

