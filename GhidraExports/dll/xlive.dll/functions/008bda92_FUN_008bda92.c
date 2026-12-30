// FUN_008bda92 at 008bda92

void FUN_008bda92(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24 [8];
  
  if (param_1 == 0) {
    FUN_0086c705(*(undefined4 *)(DAT_00a7b3a0 + 0x58),1);
    FUN_008bd3da(*(undefined4 *)(DAT_00a7b3a0 + 0x58));
    *(undefined4 *)(DAT_00a7b3a0 + 0x6c) = 0;
    *(undefined4 *)(DAT_00a7b3a0 + 0xa4) = 1;
    *(undefined4 *)(DAT_00a7b3a0 + 0xb4) = 1;
  }
  else {
    puVar2 = local_24;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    FUN_0053bdeb(*(int *)(DAT_00a7b3a0 + 0x58),1,local_24 + *(int *)(DAT_00a7b3a0 + 0x58) * 2);
    FUN_00540bcf(local_24,0x28,0);
    iVar1 = DAT_00a7b3a0;
    puVar2 = (undefined4 *)(DAT_00a7b3a0 + 0x230);
    *(undefined4 *)(DAT_00a7b3a0 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = *puVar2;
  }
  return;
}

