// FUN_004f4945 at 004f4945

undefined4 FUN_004f4945(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 5) {
    *param_1 = 0x67452301;
    param_1[1] = 0xefcdab89;
    param_1[2] = 0x98badcfe;
    param_1[3] = 0x10325476;
    param_1[4] = 0xc3d2e1f0;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

