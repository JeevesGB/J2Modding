// FUN_0076cf2a at 0076cf2a

undefined4 __fastcall
FUN_0076cf2a(int param_1,undefined4 *param_2,undefined4 *param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  pbVar4 = (byte *)*param_3;
  uVar6 = 0;
  if (param_1 < 1) {
    return 0;
  }
  if (*pbVar4 == 0x80) {
    *param_2 = 1;
    pbVar4 = pbVar4 + 1;
    uVar7 = uVar6;
LAB_0076cf9b:
    *param_3 = pbVar4;
    *param_4 = uVar7;
    uVar3 = 1;
  }
  else {
    *param_2 = 0;
    bVar1 = *pbVar4;
    uVar2 = bVar1 & 0x7f;
    pbVar4 = pbVar4 + 1;
    uVar7 = uVar2;
    if ((bVar1 & 0x80) == 0) {
LAB_0076cf93:
      if (uVar7 < 0x80000000) goto LAB_0076cf9b;
    }
    else if ((uVar2 < 5) && (param_1 != 1)) {
      iVar5 = param_1 + -2;
      uVar7 = uVar6;
      if ((bVar1 & 0x7f) == 0) goto LAB_0076cf9b;
      do {
        uVar6 = uVar6 << 8 | (uint)*pbVar4;
        uVar2 = uVar2 - 1;
        pbVar4 = pbVar4 + 1;
        if (iVar5 == 0) goto LAB_0076cf6b;
        iVar5 = iVar5 + -1;
        uVar7 = uVar6;
      } while (uVar2 != 0);
      goto LAB_0076cf93;
    }
LAB_0076cf6b:
    uVar3 = 0;
  }
  return uVar3;
}

