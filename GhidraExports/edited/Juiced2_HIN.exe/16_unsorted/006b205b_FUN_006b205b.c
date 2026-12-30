// FUN_006b205b at 006b205b

void FUN_006b205b(void)

{
  byte *pbVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_ESI;
  int *_Dst;
  int local_50 [16];
  uint local_10;
  uint local_c;
  uint local_8;
  
  _Dst = local_50;
  iVar5 = in_EAX - (int)_Dst;
  local_c = 0x10;
  do {
    _memcpy(_Dst,(void *)((int)_Dst + iVar5),4);
    _Dst = _Dst + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  local_10 = *(uint *)(unaff_ESI + 8);
  local_8 = *(uint *)(unaff_ESI + 0x14);
  uVar2 = 0;
  uVar6 = *(uint *)(unaff_ESI + 0x10);
  uVar3 = *(uint *)(unaff_ESI + 0xc);
  do {
    uVar7 = uVar3;
    local_c = local_8;
    local_10 = ((local_8 ^ uVar6) & uVar7 ^ local_8) + local_50[(byte)(&DAT_006e1198)[uVar2]] +
               (&DAT_006e1218)[uVar2] + local_10;
    local_8 = uVar6;
    uVar3 = (local_10 << ((&DAT_006e11d8)[uVar2] & 0x1f) |
            local_10 >> 0x20 - ((&DAT_006e11d8)[uVar2] & 0x1f)) + uVar7;
    uVar2 = uVar2 + 1;
    local_10 = local_c;
    uVar6 = uVar7;
  } while (uVar2 < 0x10);
  for (; uVar6 = local_8, uVar2 < 0x20; uVar2 = uVar2 + 1) {
    pbVar1 = &DAT_006e11d8 + uVar2;
    uVar4 = ((uVar7 ^ uVar3) & local_8 ^ uVar7) + local_50[(byte)(&DAT_006e1198)[uVar2]] +
            (&DAT_006e1218)[uVar2] + local_c;
    local_8 = uVar7;
    local_c = uVar6;
    uVar7 = uVar3;
    uVar3 = (uVar4 << (*pbVar1 & 0x1f) | uVar4 >> 0x20 - (*pbVar1 & 0x1f)) + uVar3;
  }
  for (; uVar6 = local_8, uVar2 < 0x30; uVar2 = uVar2 + 1) {
    local_10 = local_8 ^ uVar7 ^ uVar3;
    pbVar1 = &DAT_006e11d8 + uVar2;
    uVar4 = local_50[(byte)(&DAT_006e1198)[uVar2]] + local_10 + (&DAT_006e1218)[uVar2] + local_c;
    local_8 = uVar7;
    local_c = uVar6;
    uVar7 = uVar3;
    uVar3 = (uVar4 << (*pbVar1 & 0x1f) | uVar4 >> 0x20 - (*pbVar1 & 0x1f)) + uVar3;
  }
  for (; uVar6 = local_8, uVar2 < 0x40; uVar2 = uVar2 + 1) {
    local_10 = (~local_8 | uVar3) ^ uVar7;
    pbVar1 = &DAT_006e11d8 + uVar2;
    uVar4 = local_50[(byte)(&DAT_006e1198)[uVar2]] + local_10 + (&DAT_006e1218)[uVar2] + local_c;
    local_8 = uVar7;
    local_c = uVar6;
    uVar7 = uVar3;
    uVar3 = (uVar4 << (*pbVar1 & 0x1f) | uVar4 >> 0x20 - (*pbVar1 & 0x1f)) + uVar3;
  }
  *(uint *)(unaff_ESI + 8) = *(int *)(unaff_ESI + 8) + local_c;
  *(uint *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0xc) + uVar3;
  *(uint *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + uVar7;
  *(uint *)(unaff_ESI + 0x14) = *(int *)(unaff_ESI + 0x14) + local_8;
  return;
}

