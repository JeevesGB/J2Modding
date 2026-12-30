// FUN_00547a90 at 00547a90

undefined4 FUN_00547a90(short *param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar3 = (uint)*param_1;
  uVar5 = (int)param_1[1] - 1;
  iVar6 = param_1[2] + -1;
  if ((((0 < param_1[1]) && (0 < param_1[2])) && (0x640 < uVar3)) && (uVar5 < 0xc)) {
    if ((uVar3 % 400 == 0) || ((uVar3 % 100 != 0 && ((uVar3 & 3) == 0)))) {
      sVar1 = (&DAT_00405282)[uVar5];
      sVar2 = *(short *)(&DAT_00405280 + uVar5 * 2);
    }
    else {
      sVar1 = (&DAT_0040529e)[uVar5];
      sVar2 = *(short *)(&DAT_0040529c + uVar5 * 2);
    }
    if ((((int)(short)iVar6 < (int)sVar1 - (int)sVar2) && ((uint)(int)param_1[3] < 0x18)) &&
       (((uint)(int)param_1[4] < 0x3c &&
        (((uint)(int)param_1[5] < 0x3c && ((uint)(int)param_1[6] < 1000)))))) {
      uVar4 = uVar3 - 0x641;
      if (((uVar3 - 0x640) % 400 == 0) || (((uVar3 - 0x640) % 100 != 0 && ((uVar3 & 3) == 0)))) {
        sVar1 = *(short *)(&DAT_00405280 + uVar5 * 2);
      }
      else {
        sVar1 = *(short *)(&DAT_0040529c + uVar5 * 2);
      }
      FUN_0054795d((uVar4 / 400 - uVar4 / 100) + uVar4 * 0x16d + (uVar4 >> 2) + (int)sVar1 + iVar6,
                   ((param_1[3] * 0x3c + (int)param_1[4]) * 0x3c + (int)param_1[5]) * 1000 +
                   (int)param_1[6],param_2);
      return 1;
    }
  }
  return 0;
}

