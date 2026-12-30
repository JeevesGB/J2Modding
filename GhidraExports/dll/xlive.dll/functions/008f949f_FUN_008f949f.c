// FUN_008f949f at 008f949f

void __fastcall FUN_008f949f(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x448) == 4) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xa0c) + 0xa48) != 0x103) break;
    } while (*(uint *)(param_1 + 0x48) <= *(uint *)(param_1 + 0x48) + 0x19);
  }
  FUN_008f0cd4(param_1);
  uVar1 = 0;
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  if (*(int *)(param_1 + 0xa10) == 4) {
    *(int *)(param_1 + 0xa10) = 0;
  }
  *(undefined4 *)(param_1 + 0xa1c) = 0;
  memset((void *)(param_1 + 0x450),0,0x5a0);
  *(undefined4 *)(param_1 + 0x9f0) = 0;
  *(undefined4 *)(param_1 + 0x9f4) = 0;
  *(undefined4 *)(param_1 + 0x9f8) = 0;
  *(undefined4 *)(param_1 + 0x9fc) = 0;
  if (*(void **)(param_1 + 0xa0c) != (void *)0x0) {
    memset(*(void **)(param_1 + 0xa0c),0,0xa54);
  }
  if (*(void **)(param_1 + 0xa20) != (void *)0x0) {
    memset(*(void **)(param_1 + 0xa20),0,0x734);
  }
  do {
    uVar1 = uVar1 + 1;
    FUN_008f8c9f(uVar1,1);
  } while (uVar1 < 4);
  FUN_008f15a5();
  return;
}

