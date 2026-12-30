// FUN_00784a19 at 00784a19

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_00784a19(undefined4 param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  bool bVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  
  pcVar3 = (char *)param_2[2];
  iVar7 = 0;
  bVar4 = false;
  if (0xb < *param_2) {
    if (pcVar3[*param_2 + -1] == 'Z') {
      bVar4 = true;
    }
    do {
      if (('9' < pcVar3[iVar7]) || (pcVar3[iVar7] < '0')) goto LAB_00784b52;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0xc);
    iVar7 = pcVar3[5] + -0x210 + pcVar3[4] * 10;
    if ((iVar7 < 0xd) && (0 < iVar7)) {
      cVar1 = pcVar3[0xc];
      if ((cVar1 < '0') || ((('9' < cVar1 || (cVar2 = pcVar3[0xd], cVar2 < '0')) || ('9' < cVar2))))
      {
        iVar5 = 0;
      }
      else {
        iVar5 = cVar2 + -0x210 + cVar1 * 10;
      }
      puVar6 = &DAT_00c87a58;
      if (!bVar4) {
        puVar6 = &DAT_00c600fd;
      }
      iVar7 = FUN_0076ad79(param_1,s__s__2d__02d__02d__02d__d_s_00c87a3c,
                           (&PTR_s_0123456789ABCDEF_00b2a4b4)[iVar7],
                           pcVar3[7] + -0x210 + pcVar3[6] * 10,pcVar3[9] + -0x210 + pcVar3[8] * 10,
                           pcVar3[0xb] + -0x210 + pcVar3[10] * 10,iVar5,
                           pcVar3[3] + -0xd050 +
                           ((int)pcVar3[2] + ((int)pcVar3[1] + *pcVar3 * 10) * 10) * 10,puVar6);
      return 0 < iVar7;
    }
  }
LAB_00784b52:
  FUN_00761deb(param_1,s_Bad_time_value_00c87a2c,0xe);
  return false;
}

