// FUN_0053a970 at 0053a970

undefined4 __fastcall FUN_0053a970(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 1;
  if (1 < param_1[0x16]) {
    iVar1 = 0x2c;
    do {
      puVar3 = (undefined4 *)(param_1[0x15] + iVar1);
      if (puVar3[2] != 0) {
        (**(code **)(*param_1 + 0x14))(*puVar3);
        puVar3[7] = 2;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x2c;
    } while (iVar2 < param_1[0x16]);
  }
  return 0;
}

