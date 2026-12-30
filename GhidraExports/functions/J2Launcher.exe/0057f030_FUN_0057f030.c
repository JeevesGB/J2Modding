// FUN_0057f030 at 0057f030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0057f030(int param_1,int param_2,byte param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = &DAT_00ad2a20;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  DAT_00ad2a20._0_1_ = 2;
  DAT_00ad2a20._2_1_ = *(undefined1 *)(param_1 + 3);
  DAT_00ad2a20._3_1_ = (param_6 != '\0') * '\b' + '\t';
  DAT_00ad2a28 = *(undefined1 *)(param_1 + 1);
  _DAT_00ad2a30 = param_4;
  DAT_00ad2a35 = param_3;
  iVar4 = 0;
  _DAT_00ad2a2c = param_5;
  DAT_00ad2a34 = 0xe;
  if (param_3 != 0) {
    do {
      (&DAT_00ad2a50)[iVar4] = *(undefined1 *)(param_2 + iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)param_3);
  }
  _DAT_00ad2a38 = &DAT_0057e5b0;
  uVar2 = (*DAT_00ad2a70)(&DAT_00ad2a20);
  pcVar1 = DAT_00cc74b2;
  uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),DAT_00ad2a20._1_1_);
  while (DAT_00ad2a20._1_1_ == '\0') {
    uVar2 = (*pcVar1)(1);
    uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),DAT_00ad2a20._1_1_);
  }
  if ((char)uVar3 != '\x01') {
    switch(uVar3 & 0xff) {
    case 2:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0xe0:
    case 0xe4:
    case 0xe5:
    case 0xe6:
      return uVar3 & 0xff | 0xfe00;
    case 4:
      switch(DAT_00ad2a36) {
      case 0:
      case 9:
      case 0xb:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x12:
        return (uint)DAT_00ad2a37;
      case 0x11:
        return 0xff00;
      case 0x13:
      case 0x14:
        return 0xfc00;
      }
    }
    return 0xfe00;
  }
  return uVar3 & 0xffff0000;
}

