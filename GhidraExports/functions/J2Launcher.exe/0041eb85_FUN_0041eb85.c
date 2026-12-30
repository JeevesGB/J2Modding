// FUN_0041eb85 at 0041eb85

undefined5 __fastcall FUN_0041eb85(byte *param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  char cVar6;
  byte bVar7;
  char unaff_BL;
  byte bVar8;
  byte unaff_BH;
  int unaff_EBP;
  char *unaff_ESI;
  byte *unaff_EDI;
  bool bVar9;
  int unaff_retaddr;
  
  bVar7 = (byte)((uint)param_2 >> 8);
  cVar6 = (char)param_2;
  while( true ) {
    pbVar1 = (byte *)(unaff_retaddr + 0x4b0004e1);
    bVar2 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar7;
    bVar8 = (unaff_BL - *param_1) - CARRY1(bVar2,bVar7);
    pbVar1 = param_1 + -0x40ffbeca;
    bVar9 = CARRY1(*pbVar1,unaff_BH);
    *pbVar1 = *pbVar1 + unaff_BH;
    bVar2 = *param_1;
    bVar3 = *param_1;
    bVar4 = *param_1 + bVar8;
    *param_1 = bVar4 + bVar9;
    if (SCARRY1(bVar3,bVar8) == SCARRY1(bVar4,bVar9)) break;
    cVar6 = (cVar6 - *param_1) - (CARRY1(bVar2,bVar8) || CARRY1(bVar4,bVar9));
    param_1[-0x25] = param_1[-0x25] + (char)((uint)param_1 >> 8);
    puVar5 = (uint *)(unaff_retaddr + -1);
    *(char *)(unaff_retaddr + -0x17) = *(char *)(unaff_retaddr + -0x17) + bVar7;
    unaff_BL = '7';
    *puVar5 = *puVar5 | (uint)puVar5;
    unaff_ESI[-0x50ffeb39] = unaff_ESI[-0x50ffeb39] + (char)param_1;
    unaff_EBP = param_3;
  }
  bVar2 = *unaff_EDI;
  *unaff_EDI = *unaff_EDI << 1 | (char)bVar2 < '\0';
  *unaff_ESI = *unaff_ESI + 'E' + ((char)bVar2 < '\0');
  pbVar1 = (byte *)(unaff_EBP + -0x26);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar7;
  *unaff_EDI = (*unaff_EDI - (char)unaff_EDI) - CARRY1(bVar2,bVar7);
  return CONCAT14(cVar6,unaff_EDI + -1);
}

