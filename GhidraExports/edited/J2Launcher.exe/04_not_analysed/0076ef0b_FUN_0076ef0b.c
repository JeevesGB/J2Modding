// FUN_0076ef0b at 0076ef0b

int FUN_0076ef0b(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    iVar1 = FUN_0076ed3c();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      return iVar1;
    }
    *(undefined4 *)(param_1 + 0x28) = 1;
    FUN_00762a94(3,0x74,0x6d,s___crypto_bn_bn_ctx_c_00c84a48,0x12a);
  }
  return 0;
}

