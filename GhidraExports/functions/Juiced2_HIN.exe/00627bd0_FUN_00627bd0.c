// FUN_00627bd0 at 00627bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00627bd0(float param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  if ((DAT_007ded38 & 1) == 0) {
    _DAT_007d6220 = DAT_0078c878;
    DAT_007ded38 = DAT_007ded38 | 1;
    _DAT_007d6224 = 0xc0800000;
    _DAT_007d6228 = 0x41000000;
  }
  if ((DAT_007ded38 & 2) == 0) {
    _DAT_007d622c = DAT_0078b7a4;
    DAT_007ded38 = DAT_007ded38 | 2;
    _DAT_007d6230 = 0x40800000;
    _DAT_007d6234 = DAT_007954ec;
  }
  if ((DAT_007ded38 & 4) == 0) {
    DAT_007ded38 = DAT_007ded38 | 4;
    _DAT_007d6208 = 0;
    _DAT_007d620c = 0;
    _DAT_007d6210 = 0;
  }
  if ((DAT_007ded38 & 8) == 0) {
    DAT_007ded38 = DAT_007ded38 | 8;
    _DAT_007d6214 = 0;
    _DAT_007d6218 = 0;
    _DAT_007d621c = 0;
  }
  if ((DAT_007ded38 & 0x10) == 0) {
    DAT_007ded38 = DAT_007ded38 | 0x10;
    DAT_007ded2c = 200.0;
    DAT_007ded30 = 0.0;
    DAT_007ded34 = 200.0;
  }
  if (DAT_007d4990 != 0) {
    if (DAT_007d4998 != 0) {
      DAT_007a0f44 = 0;
      iVar6 = 0x10;
      do {
        puVar4 = &DAT_007b3780;
        do {
          puVar4[-0xf] = 0;
          *puVar4 = 0;
          puVar4 = puVar4 + 0x12;
        } while ((int)puVar4 < 0x7b3c00);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      DAT_007d4998 = 0;
    }
    uVar5 = DAT_007a0f40 & 0xf;
    if (((&DAT_007b3744)[uVar5 * 0x12] == 0) && (DAT_007a0f40 = DAT_007a0f40 + 1, DAT_007d4994 != 0)
       ) {
      DAT_007d4994 = 0;
      FUN_00627aa0();
      fVar3 = DAT_007954f4;
      uVar1 = DAT_0078b7a8;
      (&DAT_007b3758)[uVar5 * 0x12] = DAT_007954f8;
      (&DAT_007b375c)[uVar5 * 0x12] = DAT_00769564;
      uVar2 = DAT_0078baec;
      (&DAT_007b3764)[uVar5 * 0x12] = DAT_0078baec;
      (&DAT_007b3768)[uVar5 * 0x12] = uVar2;
      (&DAT_007b3760)[uVar5 * 0x12] = uVar1;
      (&DAT_007b376c)[uVar5 * 0x12] = 0x3ecccccd;
      (&DAT_007b3778)[uVar5 * 0x12] = uVar1;
      (&DAT_007b377c)[uVar5 * 0x12] = 0x3ecccccd;
      (&DAT_007b3770)[uVar5 * 0x12] = uVar2;
      (&DAT_007b3774)[uVar5 * 0x12] = uVar2;
      param_1 = DAT_007ded2c + param_1 + fVar3;
      param_2 = param_2 + _DAT_007954f0 + DAT_007ded30;
      param_3 = param_3 + fVar3 + DAT_007ded34;
      *(undefined4 *)(&DAT_007b374c + uVar5 * 0x48) = 1;
      FUN_006276b0((int)(&DAT_007b3740 + uVar5 * 0x12),&param_1);
      FUN_00627960(&DAT_007b3740 + uVar5 * 0x12);
    }
  }
  return;
}

