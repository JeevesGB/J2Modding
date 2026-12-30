// FUN_0099e89e at 0099e89e

undefined4 FUN_0099e89e(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  pbVar1 = (byte *)FUN_0099e7e0(param_1);
  if (pbVar1 == (byte *)0x0) {
    uVar2 = 0x80070490;
  }
  else {
    *param_2 = *(undefined4 *)(pbVar1 + 8);
    param_2[1] = *(undefined4 *)(pbVar1 + 0xc);
    if ((*pbVar1 & 1) != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

