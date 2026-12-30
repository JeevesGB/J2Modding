// FUN_008d197e at 008d197e

undefined4 __fastcall FUN_008d197e(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_009c389f();
    }
    iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_00a7b654 + 0xa4) = 0;
      FUN_008d188e();
    }
    else {
      FUN_0087e109(0xfd);
    }
  }
  return 0;
}

