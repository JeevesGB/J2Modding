// FUN_007cbddf at 007cbddf

int FUN_007cbddf(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar1 = 0;
  pbVar5 = param_1;
  while( true ) {
    bVar2 = *pbVar5;
    uVar1 = uVar1 | *(uint *)(&DAT_00c1ead8 + (uint)bVar2 * 4);
    pbVar4 = pbVar5 + 1;
    if ((uVar1 & 0x2000) != 0) {
      if ((*pbVar4 & 0x38) == 0) {
        uVar1 = uVar1 | 0x1800;
      }
      else {
        uVar1 = uVar1 | 0x800;
      }
    }
    if ((uVar1 & 0x4000) != 0) {
      bVar2 = *pbVar4;
      pbVar4 = pbVar5 + 2;
      uVar1 = uVar1 | *(uint *)(&DAT_00c1eed8 + (uint)bVar2 * 4);
    }
    if (uVar1 == 0xffffffff) {
      return -1;
    }
    if ((uVar1 & 1) == 0) break;
    uVar1 = uVar1 & 0xfffffffe;
    pbVar5 = pbVar4;
  }
  if ((uVar1 & 0x1000) != 0) {
    if ((bVar2 & 1) == 0) {
      uVar1 = uVar1 | 0x10;
    }
    else {
      uVar1 = uVar1 | 8;
    }
  }
  pbVar5 = pbVar4;
  if ((uVar1 & 0x800) != 0) {
    bVar3 = *pbVar4 & 0xc0;
    pbVar5 = pbVar4 + 1;
    bVar2 = *pbVar4 & 7;
    if (bVar3 != 0xc0) {
      if ((uVar1 & 4) == 0) {
        if (bVar3 == 0x40) {
          uVar1 = uVar1 | 0x100;
        }
        if (bVar3 == 0x80) {
          uVar1 = uVar1 | 0x400;
        }
        if (bVar2 == 4) {
          bVar2 = *pbVar5 & 7;
          pbVar5 = pbVar4 + 2;
        }
        if ((bVar2 == 5) && (bVar3 == 0)) {
          uVar1 = uVar1 | 0x400;
        }
      }
      else {
        if (bVar3 == 0) {
          if (bVar2 != 6) goto LAB_007cbeb1;
          uVar1 = uVar1 | 0x200;
        }
        if (bVar3 == 0x40) {
          uVar1 = uVar1 | 0x100;
        }
        if (bVar3 == 0x80) {
          uVar1 = uVar1 | 0x200;
        }
      }
    }
  }
LAB_007cbeb1:
  if ((char)uVar1 < '\0') {
    if ((uVar1 & 4) == 0) {
      uVar1 = uVar1 | 0x400;
    }
    else {
      uVar1 = uVar1 | 0x200;
    }
  }
  if ((uVar1 & 8) != 0) {
    if ((uVar1 & 2) == 0) {
      uVar1 = uVar1 | 0x40;
    }
    else {
      uVar1 = uVar1 | 0x20;
    }
  }
  if ((uVar1 & 0x100) != 0) {
    pbVar5 = pbVar5 + 1;
  }
  if ((uVar1 & 0x200) != 0) {
    pbVar5 = pbVar5 + 2;
  }
  if ((uVar1 & 0x400) != 0) {
    pbVar5 = pbVar5 + 4;
  }
  if ((uVar1 & 0x10) != 0) {
    pbVar5 = pbVar5 + 1;
  }
  if ((uVar1 & 0x20) != 0) {
    pbVar5 = pbVar5 + 2;
  }
  if ((uVar1 & 0x40) != 0) {
    pbVar5 = pbVar5 + 4;
  }
  return (int)pbVar5 - (int)param_1;
}

