// FUN_004803fc at 004803fc

undefined4 FUN_004803fc(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *local_c;
  int *local_8;
  
  uVar3 = 0;
  if (DAT_009e3930 != 0) {
    do {
      if (*(byte *)(uVar3 + (int)param_1) != (&DAT_00c61a78)[*(byte *)(uVar3 + (int)param_1)]) {
        return 0xffffffff;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 8);
    iVar1 = FUN_004803d2(param_1);
    if (iVar1 != 0) {
      return 0xfffffffe;
    }
  }
  local_c = param_2;
  uVar3 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar4 = *param_1 ^ uVar3;
  uVar5 = param_1[1] ^ uVar3 << 4;
  uVar3 = (uVar4 << 0x12 ^ uVar4) & 0xcccc0000;
  uVar2 = (uVar5 << 0x12 ^ uVar5) & 0xcccc0000;
  uVar5 = uVar5 ^ uVar2 >> 0x12 ^ uVar2;
  uVar4 = uVar4 ^ uVar3 >> 0x12 ^ uVar3;
  uVar3 = (uVar5 >> 1 ^ uVar4) & 0x55555555;
  uVar4 = uVar4 ^ uVar3;
  uVar5 = uVar5 ^ uVar3 * 2;
  uVar3 = (uVar4 >> 8 ^ uVar5) & 0xff00ff;
  uVar5 = uVar5 ^ uVar3;
  uVar4 = uVar4 ^ uVar3 << 8;
  uVar3 = (uVar5 >> 1 ^ uVar4) & 0x55555555;
  uVar4 = uVar4 ^ uVar3;
  uVar5 = uVar5 ^ uVar3 * 2;
  uVar3 = (uVar5 >> 0xc & 0xff0 | uVar4 & 0xf000000f) >> 4 | (uVar5 & 0xff) << 0x10 | uVar5 & 0xff00
  ;
  uVar4 = uVar4 & 0xfffffff;
  local_8 = &DAT_00ad5758;
  do {
    if (*local_8 == 0) {
      uVar2 = uVar4 >> 1 | uVar4 << 0x1b;
      iVar1 = 0x1b;
      uVar5 = uVar3 >> 1;
    }
    else {
      uVar2 = uVar4 >> 2 | uVar4 << 0x1a;
      iVar1 = 0x1a;
      uVar5 = uVar3 >> 2;
    }
    uVar6 = uVar5 | uVar3 << iVar1;
    uVar4 = uVar2 & 0xfffffff;
    uVar3 = uVar5 | uVar3 << iVar1 & 0xfffffff;
    uVar5 = uVar4 >> 1;
    uVar2 = *(uint *)(&DAT_00c61e78 +
                     (((uVar5 & 0x7000000 | uVar2 & 0xc00000) >> 1 | uVar2 & 0x100000) >> 0x14) * 4)
            | *(uint *)(&DAT_00c61d78 + ((uVar2 & 0x1e000 | uVar5 & 0x60000) >> 0xd) * 4) |
            *(uint *)(&DAT_00c61c78 + ((uVar5 & 0xf00 | uVar2 & 0xc0) >> 6) * 4) |
            *(uint *)(&DAT_00c61b78 + (uVar2 & 0x3f) * 4);
    local_8 = local_8 + 1;
    uVar5 = *(uint *)(&DAT_00c62078 + ((uVar3 >> 1 & 0x1e00 | uVar6 & 0x180) >> 7) * 4) |
            *(uint *)(&DAT_00c62278 + ((uVar3 >> 1 & 0x6000000 | uVar6 & 0x1e00000) >> 0x15) * 4) |
            *(uint *)(&DAT_00c62178 + (uVar3 >> 0xf & 0x3f) * 4) |
            *(uint *)(&DAT_00c61f78 + (uVar6 & 0x3f) * 4);
    *local_c = ((uVar5 << 0x10) >> 0x1e) + (uVar2 & 0xffff | uVar5 << 0x10) * 4;
    local_c[1] = (uVar2 >> 0x10 | uVar5 & 0xffff0000) * 0x40 + (uVar5 >> 0x1a);
    local_c = local_c + 2;
  } while ((int)local_8 < 0xad5798);
  return 0;
}

