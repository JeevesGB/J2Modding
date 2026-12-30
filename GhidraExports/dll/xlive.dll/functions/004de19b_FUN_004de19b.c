// FUN_004de19b at 004de19b

void FUN_004de19b(byte *param_1,ushort *param_2)

{
  byte bVar1;
  ushort uVar2;
  
  bVar1 = *param_1;
  *param_2 = (ushort)(bVar1 >> 4) | *param_2 & 0xfff0;
  uVar2 = (ushort)*param_1 << 0xc | (ushort)(bVar1 >> 4);
  *param_2 = uVar2;
  *param_2 = (ushort)param_1[1] << 4 | uVar2;
  return;
}

