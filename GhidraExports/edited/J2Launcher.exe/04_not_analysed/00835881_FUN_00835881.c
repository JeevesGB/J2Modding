// FUN_00835881 at 00835881

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00835881(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *local_8;
  
  local_8 = param_2;
  uVar2 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar6 = *param_1 ^ uVar2;
  uVar4 = param_1[1] ^ uVar2 << 4;
  uVar2 = (uVar6 << 0x12 ^ uVar6) & 0xcccc0000;
  uVar3 = (uVar4 << 0x12 ^ uVar4) & 0xcccc0000;
  uVar4 = uVar4 ^ uVar3 >> 0x12 ^ uVar3;
  uVar6 = uVar6 ^ uVar2 >> 0x12 ^ uVar2;
  uVar2 = (uVar4 >> 1 ^ uVar6) & 0x55555555;
  uVar6 = uVar6 ^ uVar2;
  uVar4 = uVar4 ^ uVar2 * 2;
  uVar2 = (uVar6 >> 8 ^ uVar4) & 0xff00ff;
  uVar4 = uVar4 ^ uVar2;
  uVar6 = uVar6 ^ uVar2 << 8;
  uVar2 = (uVar4 >> 1 ^ uVar6) & 0x55555555;
  uVar6 = uVar6 ^ uVar2;
  uVar4 = uVar4 ^ uVar2 * 2;
  uVar2 = (uVar4 >> 0xc & 0xff0 | uVar6 & 0xf000000f) >> 4 | (uVar4 & 0xff) << 0x10 | uVar4 & 0xff00
  ;
  uVar6 = uVar6 & 0xfffffff;
  param_2 = &DAT_00c21e98;
  do {
    if (*param_2 == 0) {
      uVar4 = uVar6 >> 1 | uVar6 << 0x1b;
      iVar1 = 0x1b;
      uVar3 = uVar2 >> 1;
    }
    else {
      uVar4 = uVar6 >> 2 | uVar6 << 0x1a;
      iVar1 = 0x1a;
      uVar3 = uVar2 >> 2;
    }
    uVar6 = uVar4 & 0xfffffff;
    uVar5 = uVar3 | uVar2 << iVar1;
    uVar2 = uVar3 | uVar2 << iVar1 & 0xfffffff;
    uVar3 = uVar6 >> 1;
    uVar3 = *(uint *)(&DAT_00c9ced8 +
                     (((uVar3 & 0x7000000 | uVar4 & 0xc00000) >> 1 | uVar4 & 0x100000) >> 0x14) * 4)
            | *(uint *)(&DAT_00c9cdd8 + ((uVar4 & 0x1e000 | uVar3 & 0x60000) >> 0xd) * 4) |
            *(uint *)(&DAT_00c9ccd8 + ((uVar3 & 0xf00 | uVar4 & 0xc0) >> 6) * 4) |
            *(uint *)(&DAT_00c9cbd8 + (uVar4 & 0x3f) * 4);
    param_2 = (uint *)((int *)param_2 + 1);
    uVar4 = *(uint *)(&DAT_00c9d0d8 + ((uVar2 >> 1 & 0x1e00 | uVar5 & 0x180) >> 7) * 4) |
            *(uint *)(&DAT_00c9d2d8 + ((uVar2 >> 1 & 0x6000000 | uVar5 & 0x1e00000) >> 0x15) * 4) |
            *(uint *)(&DAT_00c9d1d8 + (uVar2 >> 0xf & 0x3f) * 4) |
            *(uint *)(&DAT_00c9cfd8 + (uVar5 & 0x3f) * 4);
    *local_8 = (uVar4 << 0x10) >> 0x1e | (uVar3 & 0xffff | uVar4 << 0x10) << 2;
    local_8[1] = uVar4 >> 0x1a | (uVar3 >> 0x10 | uVar4 & 0xffff0000) << 6;
    local_8 = local_8 + 2;
  } while ((int)param_2 < 0xc21ed8);
  return;
}

