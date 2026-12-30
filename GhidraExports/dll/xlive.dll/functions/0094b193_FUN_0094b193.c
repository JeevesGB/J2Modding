// FUN_0094b193 at 0094b193

undefined4 __thiscall FUN_0094b193(undefined4 param_1,short *param_2)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  ushort uVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  FUN_0093d4c8(param_1);
  psVar5 = param_2;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  bVar3 = false;
  uVar6 = (int)psVar5 - (int)(param_2 + 1) >> 1;
  uVar4 = 0;
  uVar8 = 0;
  if (uVar6 != 0) {
    do {
      uVar2 = param_2[uVar8];
      if (uVar2 == 0x2d) {
        if (uVar8 == uVar6 - 1) {
LAB_0094b200:
          if ((uVar4 != 0) && (iVar7 = FUN_0094b157(uVar4,uVar4), iVar7 == 0)) {
            return 0x8007000e;
          }
          uVar4 = param_2[uVar8];
        }
        else {
          if ((bVar3) || (uVar4 == 0)) {
LAB_0094b242:
            FUN_0093d4c8();
            return 0x80070057;
          }
          bVar3 = true;
        }
      }
      else {
        if (!bVar3) goto LAB_0094b200;
        if (uVar2 < uVar4) goto LAB_0094b242;
        iVar7 = FUN_0094b157(uVar4,uVar2);
        if (iVar7 == 0) {
          return 0x8007000e;
        }
        uVar4 = 0;
        bVar3 = false;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
    if ((uVar4 != 0) && (iVar7 = FUN_0094b157(uVar4,uVar4), iVar7 == 0)) {
      return 0x8007000e;
    }
  }
  return 0;
}

