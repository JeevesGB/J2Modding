// FUN_006b1ea8 at 006b1ea8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006b1ea8(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  if (0x26f < DAT_00765348) {
    if (DAT_00765348 == 0x271) {
      FUN_006b1db9(0x1571);
    }
    iVar4 = 0;
    do {
      uVar2 = ((&DAT_00796d04)[iVar4] ^ (&DAT_00796d00)[iVar4]) & 0x7fffffff ^
              (&DAT_00796d00)[iVar4];
      iVar5 = iVar4 + 1;
      (&DAT_00796d00)[iVar4] =
           uVar2 >> 1 ^ *(uint *)(&DAT_0076534c + (uVar2 & 1) * 4) ^ (&DAT_00797334)[iVar4];
      iVar4 = iVar5;
    } while (iVar5 < 0xe3);
    if (iVar5 < 0x26f) {
      puVar3 = &DAT_00796d00 + iVar5;
      do {
        puVar1 = puVar3 + 1;
        uVar2 = (*puVar3 ^ *puVar1) & 0x7fffffff ^ *puVar3;
        *puVar3 = *(uint *)(&DAT_0076534c + (uVar2 & 1) * 4) ^ puVar3[-0xe3] ^ uVar2 >> 1;
        puVar3 = puVar1;
      } while ((int)puVar1 < 0x7976bc);
    }
    uVar2 = (DAT_00796d00 ^ DAT_007976bc) & 0x7fffffff ^ DAT_007976bc;
    DAT_007976bc = uVar2 >> 1 ^ *(uint *)(&DAT_0076534c + (uVar2 & 1) * 4) ^ _DAT_00797330;
    DAT_00765348 = 0;
  }
  puVar3 = &DAT_00796d00 + DAT_00765348;
  DAT_00765348 = DAT_00765348 + 1;
  uVar2 = *puVar3 ^ *puVar3 >> 0xb;
  uVar2 = uVar2 ^ (uVar2 & 0xff3a58ad) << 7;
  uVar2 = uVar2 ^ (uVar2 & 0xffffdf8c) << 0xf;
  return uVar2 >> 0x12 ^ uVar2;
}

