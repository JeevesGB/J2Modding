// FUN_0053a9c0 at 0053a9c0

undefined4 __fastcall FUN_0053a9c0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if (1 < param_1[0x16]) {
    iVar2 = 0x2c;
    do {
      if (((undefined4 *)(param_1[0x15] + iVar2))[2] != 0) {
        (**(code **)(*param_1 + 0x18))(*(undefined4 *)(param_1[0x15] + iVar2));
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x2c;
    } while (iVar1 < param_1[0x16]);
  }
  return 0;
}

