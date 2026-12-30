// FUN_009b9256 at 009b9256

byte * __thiscall FUN_009b9256(undefined4 *param_1,byte *param_2,short param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte bStack0000000b;
  byte *local_8;
  
  param_3 = param_3 - *(short *)(param_1 + 8);
  bStack0000000b = 0x40;
  local_8 = param_2;
  bVar2 = 0;
  while( true ) {
    param_3 = param_3 + -1;
    iVar1 = FUN_009b91dd(param_3);
    if (iVar1 != 0) {
      bVar2 = bVar2 | bStack0000000b;
    }
    if (param_3 == 0) break;
    bStack0000000b = bStack0000000b >> 1;
    if (bStack0000000b == 0) {
      *local_8 = bVar2;
      bStack0000000b = 0x40;
      bVar2 = 0;
      local_8 = local_8 + 1;
    }
  }
  *local_8 = bVar2 | 0x80;
  puVar3 = param_1;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(ushort *)((int)param_1 + 0x26) = *(ushort *)((int)param_1 + 0x26) & 0xfffe;
  *(undefined2 *)(param_1 + 9) = *(undefined2 *)((int)param_1 + 0x22);
  return local_8 + (1 - (int)param_2);
}

