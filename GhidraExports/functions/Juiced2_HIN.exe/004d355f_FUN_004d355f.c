// FUN_004d355f at 004d355f

/* WARNING: Removing unreachable block (ram,0x004d3567) */

undefined4 FUN_004d355f(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *unaff_EDI;
  bool bVar6;
  
  uVar5 = 0;
  do {
    pbVar4 = (&PTR_DAT_00768580)[uVar5];
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_004d3594:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004d3599;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_004d3594;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004d3599:
    if (iVar3 == 0) {
      unaff_EDI[4] = uVar5;
      *unaff_EDI = 0;
      unaff_EDI[1] = 0;
      return 1;
    }
    uVar5 = uVar5 + 1;
    if (0x37 < uVar5) {
      FUN_004320d2();
      return 0;
    }
  } while( true );
}

