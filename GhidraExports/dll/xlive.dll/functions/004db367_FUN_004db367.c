// FUN_004db367 at 004db367

void FUN_004db367(ushort *param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = (char)*param_1 << 4;
  *param_2 = bVar1;
  *param_2 = (byte)(*param_1 >> 0xc) | bVar1;
  param_2[1] = (byte)(*param_1 >> 4);
  return;
}

