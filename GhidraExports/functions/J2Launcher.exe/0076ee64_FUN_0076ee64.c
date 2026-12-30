// FUN_0076ee64 at 0076ee64

void FUN_0076ee64(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    iVar1 = FUN_0076ec79(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 == 0) {
      FUN_00762a94(3,0x81,0x6d,s___crypto_bn_bn_ctx_c_00c84a48,0x108);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  return;
}

