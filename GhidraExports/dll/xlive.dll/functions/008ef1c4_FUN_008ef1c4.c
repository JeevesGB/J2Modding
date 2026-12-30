// FUN_008ef1c4 at 008ef1c4

undefined4 FUN_008ef1c4(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0x2731) {
    if (param_1 != 0) {
      if (param_4 < 4) {
        return 0xc000000d;
      }
      *(undefined4 *)(param_1 + 0x14) = *param_3;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xc0000002;
  }
  return uVar1;
}

