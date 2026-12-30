// FUN_009a7bb1 at 009a7bb1

/* WARNING: Removing unreachable block (ram,0x009a7bea) */

void FUN_009a7bb1(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    if (((&DAT_0048c3e0)[bVar1 >> 4] + (&DAT_0048c3e0)[bVar1 & 0xf] & 1) == 0) {
      bVar1 = bVar1 ^ 1;
    }
    *param_3 = bVar1;
    param_3 = param_3 + 1;
  }
  return;
}

