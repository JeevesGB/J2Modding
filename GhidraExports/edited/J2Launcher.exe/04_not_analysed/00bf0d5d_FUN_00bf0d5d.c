// FUN_00bf0d5d at 00bf0d5d

undefined4 FUN_00bf0d5d(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *local_c;
  int *local_8;
  
  uVar4 = 0;
  do {
    if (*(byte *)(uVar4 + (int)param_1) !=
        *(byte *)((int)&PTR_DAT_0041aca8 + (uint)*(byte *)(uVar4 + (int)param_1))) {
      return 0xffffffff;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  iVar1 = FUN_00bf0d33(param_1);
  if (iVar1 == 0) {
    local_c = param_2;
    uVar4 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
    uVar5 = *param_1 ^ uVar4;
    uVar6 = param_1[1] ^ uVar4 << 4;
    uVar4 = (uVar5 << 0x12 ^ uVar5) & 0xcccc0000;
    uVar2 = (uVar6 << 0x12 ^ uVar6) & 0xcccc0000;
    uVar6 = uVar6 ^ uVar2 >> 0x12 ^ uVar2;
    uVar5 = uVar5 ^ uVar4 >> 0x12 ^ uVar4;
    uVar4 = (uVar6 >> 1 ^ uVar5) & 0x55555555;
    uVar5 = uVar5 ^ uVar4;
    uVar6 = uVar6 ^ uVar4 * 2;
    uVar4 = (uVar5 >> 8 ^ uVar6) & 0xff00ff;
    uVar6 = uVar6 ^ uVar4;
    uVar5 = uVar5 ^ uVar4 << 8;
    uVar4 = (uVar6 >> 1 ^ uVar5) & 0x55555555;
    uVar5 = uVar5 ^ uVar4;
    uVar6 = uVar6 ^ uVar4 * 2;
    uVar4 = (uVar6 >> 0xc & 0xff0 | uVar5 & 0xf000000f) >> 4 | (uVar6 & 0xff) << 0x10 |
            uVar6 & 0xff00;
    uVar5 = uVar5 & 0xfffffff;
    local_8 = &DAT_0041e130;
    do {
      if (*local_8 == 0) {
        uVar2 = uVar5 >> 1 | uVar5 << 0x1b;
        iVar1 = 0x1b;
        uVar6 = uVar4 >> 1;
      }
      else {
        uVar2 = uVar5 >> 2 | uVar5 << 0x1a;
        iVar1 = 0x1a;
        uVar6 = uVar4 >> 2;
      }
      uVar7 = uVar6 | uVar4 << iVar1;
      uVar5 = uVar2 & 0xfffffff;
      uVar4 = uVar6 | uVar4 << iVar1 & 0xfffffff;
      uVar6 = uVar5 >> 1;
      uVar2 = (uint)(&PTR_DAT_0041b0a8)
                    [((uVar6 & 0x7000000 | uVar2 & 0xc00000) >> 1 | uVar2 & 0x100000) >> 0x14] |
              *(uint *)(&DAT_0041afa8 + ((uVar2 & 0x1e000 | uVar6 & 0x60000) >> 0xd) * 4) |
              *(uint *)(&DAT_0041aea8 + ((uVar6 & 0xf00 | uVar2 & 0xc0) >> 6) * 4) |
              *(uint *)(&DAT_0041ada8 + (uVar2 & 0x3f) * 4);
      local_8 = local_8 + 1;
      uVar6 = *(uint *)(&DAT_0041b2a8 + ((uVar4 >> 1 & 0x1e00 | uVar7 & 0x180) >> 7) * 4) |
              (uint)(&PTR_DAT_0041b4a8)[(uVar4 >> 1 & 0x6000000 | uVar7 & 0x1e00000) >> 0x15] |
              *(uint *)(&DAT_0041b3a8 + (uVar4 >> 0xf & 0x3f) * 4) |
              *(uint *)(&DAT_0041b1a8 + (uVar7 & 0x3f) * 4);
      *local_c = ((uVar6 << 0x10) >> 0x1e) + (uVar2 & 0xffff | uVar6 << 0x10) * 4;
      local_c[1] = (uVar2 >> 0x10 | uVar6 & 0xffff0000) * 0x40 + (uVar6 >> 0x1a);
      local_c = local_c + 2;
    } while ((int)local_8 < 0x41e170);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}

