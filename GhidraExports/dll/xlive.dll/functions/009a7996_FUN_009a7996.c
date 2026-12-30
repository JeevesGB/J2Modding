// FUN_009a7996 at 009a7996

void FUN_009a7996(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *local_8;
  
  local_8 = param_1;
  uVar3 = (param_2[1] >> 4 ^ *param_2) & 0xf0f0f0f;
  uVar2 = *param_2 ^ uVar3;
  uVar3 = param_2[1] ^ uVar3 << 4;
  uVar4 = (uVar2 << 0x12 ^ uVar2) & 0xcccc0000;
  uVar5 = (uVar3 << 0x12 ^ uVar3) & 0xcccc0000;
  uVar3 = uVar3 ^ uVar5 >> 0x12 ^ uVar5;
  uVar2 = uVar2 ^ uVar4 >> 0x12 ^ uVar4;
  uVar4 = (uVar3 >> 1 ^ uVar2) & 0x55555555;
  uVar2 = uVar2 ^ uVar4;
  uVar3 = uVar3 ^ uVar4 * 2;
  uVar4 = (uVar2 >> 8 ^ uVar3) & 0xff00ff;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar2 ^ uVar4 << 8;
  uVar4 = (uVar3 >> 1 ^ uVar2) & 0x55555555;
  uVar2 = uVar2 ^ uVar4;
  uVar3 = uVar3 ^ uVar4 * 2;
  uVar3 = (uVar3 >> 0xc & 0xff0 | uVar2 & 0xf000000f) >> 4 | (uVar3 & 0xff) << 0x10 | uVar3 & 0xff00
  ;
  uVar2 = uVar2 & 0xfffffff;
  param_1 = (uint *)0x0;
  do {
    if ((&DAT_0048c3d0)[(int)param_1] == '\0') {
      uVar4 = uVar2 >> 1 | uVar2 << 0x1b;
      iVar1 = 0x1b;
      uVar5 = uVar3 >> 1;
    }
    else {
      uVar4 = uVar2 >> 2 | uVar2 << 0x1a;
      iVar1 = 0x1a;
      uVar5 = uVar3 >> 2;
    }
    uVar2 = uVar4 & 0xfffffff;
    uVar6 = uVar5 | uVar3 << iVar1;
    uVar3 = uVar5 | uVar3 << iVar1 & 0xfffffff;
    uVar5 = uVar2 >> 1;
    uVar4 = *(uint *)(&DAT_0048bed0 +
                     (((uVar5 & 0x7000000 | uVar4 & 0xc00000) >> 1 | uVar4 & 0x100000) >> 0x14) * 4)
            | *(uint *)(&DAT_0048bdd0 + ((uVar4 & 0x1e000 | uVar5 & 0x60000) >> 0xd) * 4) |
            *(uint *)(&DAT_0048bcd0 + ((uVar5 & 0xf00 | uVar4 & 0xc0) >> 6) * 4) |
            *(uint *)(&DAT_0048bbd0 + (uVar4 & 0x3f) * 4);
    uVar5 = *(uint *)(&DAT_0048c0d0 + ((uVar3 >> 1 & 0x1e00 | uVar6 & 0x180) >> 7) * 4) |
            *(uint *)(&DAT_0048c2d0 + ((uVar3 >> 1 & 0x6000000 | uVar6 & 0x1e00000) >> 0x15) * 4) |
            *(uint *)(&DAT_0048c1d0 + (uVar3 >> 0xf & 0x3f) * 4) |
            *(uint *)(&DAT_0048bfd0 + (uVar6 & 0x3f) * 4);
    *local_8 = (uVar4 & 0xffff | uVar5 << 0x10) << 2 | (uVar5 << 0x10) >> 0x1e;
    local_8[1] = (uVar4 >> 0x10 | uVar5 & 0xffff0000) << 6 | uVar5 >> 0x1a;
    local_8 = local_8 + 2;
    param_1 = (uint *)((int)param_1 + 1);
  } while (param_1 < 0x10);
  return;
}

