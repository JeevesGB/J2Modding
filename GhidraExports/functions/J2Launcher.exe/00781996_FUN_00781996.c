// FUN_00781996 at 00781996

undefined4 FUN_00781996(int *param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  piVar5 = (int *)0x0;
  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == (char *)0x0)) {
    uVar7 = 0xbd;
    uVar6 = 0x6b;
  }
  else {
    if (param_4 == -1) {
      pcVar2 = param_3;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      param_4 = (int)pcVar2 - (int)(param_3 + 1);
    }
    if (0x40 < param_4) {
      uVar7 = 0xc2;
      uVar6 = 0x84;
      goto LAB_00781aba;
    }
    puVar3 = (undefined4 *)*param_1;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00781890();
      if ((puVar3 == (undefined4 *)0x0) || (iVar4 = FUN_007707df(*puVar3,0), iVar4 == 0))
      goto LAB_00781a78;
      *param_1 = (int)puVar3;
    }
    iVar4 = FUN_0078194a(puVar3,param_2);
    if (iVar4 == 0) {
      piVar5 = (int *)FUN_0078186d();
      if (piVar5 != (int *)0x0) {
        if (param_4 == -1) {
          pcVar2 = param_3;
          do {
            cVar1 = *pcVar2;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
          param_4 = (int)pcVar2 - (int)(param_3 + 1);
        }
        iVar4 = FUN_0076cff8(piVar5[1],param_3,param_4);
        if ((iVar4 != 0) && (iVar4 = FUN_00765e2c(puVar3[1],piVar5), iVar4 != 0)) {
          *piVar5 = param_2;
          return 1;
        }
      }
LAB_00781a78:
      FUN_00762a94(0x22,0x7e,0x41,s___crypto_x509v3_v3_sxnet_c_00c869dc,0xd8);
      FUN_00781879(piVar5);
      FUN_0078189c(puVar3);
      *param_1 = 0;
      return 0;
    }
    uVar7 = 0xcb;
    uVar6 = 0x85;
  }
LAB_00781aba:
  FUN_00762a94(0x22,0x7e,uVar6,s___crypto_x509v3_v3_sxnet_c_00c869dc,uVar7);
  return 0;
}

