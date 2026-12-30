// FUN_004db326 at 004db326

void FUN_004db326(ushort *param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = (char)*param_1 << 4;
  *param_2 = bVar1;
  *param_2 = (byte)(*param_1 >> 0xb) & 0xf | bVar1;
  bVar1 = (char)(*param_1 >> 4) * '\x02';
  param_2[1] = bVar1;
  param_2[1] = (byte)(*param_1 >> 0xf) | bVar1;
  return;
}

