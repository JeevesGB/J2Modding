// FUN_0078568a at 0078568a

undefined4 FUN_0078568a(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    FUN_00762a94(0x25,0x79,0x43,s___crypto_dso_dso_win32_c_00c87c0c,0xcf);
    return 0;
  }
  iVar1 = FUN_00765e7c(*(undefined4 *)(param_1 + 4));
  if (0 < iVar1) {
    puVar2 = (undefined4 *)FUN_00765e40(*(undefined4 *)(param_1 + 4));
    if (puVar2 == (undefined4 *)0x0) {
      FUN_00762a94(0x25,0x79,0x68,s___crypto_dso_dso_win32_c_00c87c0c,0xd7);
    }
    else {
      iVar1 = (*DAT_00cc762e)(*puVar2);
      if (iVar1 != 0) {
        FUN_0076374b(puVar2);
        return 1;
      }
      FUN_00762a94(0x25,0x79,0x6b,s___crypto_dso_dso_win32_c_00c87c0c,0xdc);
      FUN_00765e2c(*(undefined4 *)(param_1 + 4),puVar2);
    }
    return 0;
  }
  return 1;
}

