// FUN_009bad0e at 009bad0e

undefined4 __thiscall FUN_009bad0e(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  bVar1 = *(byte *)(param_1 + 0x41);
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 1) == 0) {
      if ((bVar1 & 2) == 0) {
        if ((bVar1 & 4) == 0) {
          *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) & 0xfe;
          FUN_009b820f(param_1);
          return 0;
        }
        if ((*(byte *)(param_1 + 0x42) & 8) == 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x44);
        }
        else {
          uVar2 = 0;
        }
        FUN_009baae7(param_2,2,uVar2);
        *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xfb;
      }
      else {
        if ((*(byte *)(param_1 + 0x42) & 4) == 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x44);
        }
        else {
          uVar2 = 0;
        }
        FUN_009baae7(param_2,1,uVar2);
        *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xfd;
      }
    }
    else {
      if ((*(byte *)(param_1 + 0x42) & 2) == 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x44);
      }
      else {
        uVar2 = 0;
      }
      FUN_009baae7(param_2,0,uVar2);
      *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xfe;
    }
  }
  else {
    FUN_009bab59(param_2);
    *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) & 0xf7;
  }
  return 1;
}

