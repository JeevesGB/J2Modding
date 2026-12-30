// FUN_004f4982 at 004f4982

undefined4 FUN_004f4982(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 8) {
    *param_1 = 0x6a09e667;
    param_1[1] = 0xbb67ae85;
    param_1[2] = 0x3c6ef372;
    param_1[3] = 0xa54ff53a;
    param_1[4] = 0x510e527f;
    param_1[5] = 0x9b05688c;
    param_1[6] = 0x1f83d9ab;
    param_1[7] = 0x5be0cd19;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

