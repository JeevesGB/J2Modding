// FUN_00782dc5 at 00782dc5

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00782dc5(undefined4 param_1,int *param_2,char *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_48 [64];
  undefined4 local_8;
  
  local_8 = 0x782dd0;
  iVar3 = 5;
  bVar6 = true;
  pcVar4 = param_3;
  pcVar5 = &DAT_00c87064;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar3 = FUN_00782d6a(param_1,param_2,param_3);
    return iVar3;
  }
  iVar3 = FUN_0076d0c4(4);
  if (iVar3 == 0) {
    FUN_00762a94(0x22,0x73,0x41,s___crypto_x509v3_v3_skey_c_00c87048,0x70);
    return 0;
  }
  if (param_2 == (int *)0x0) {
LAB_00782e9a:
    uVar8 = 0x77;
  }
  else {
    if (*param_2 == 1) {
      return iVar3;
    }
    if ((int *)param_2[3] == (int *)0x0) {
      if (param_2[2] == 0) goto LAB_00782e9a;
      iVar2 = *(int *)(*(int *)param_2[2] + 0x18);
    }
    else {
      iVar2 = *(int *)(*(int *)param_2[3] + 0x14);
    }
    puVar1 = *(undefined4 **)(iVar2 + 4);
    if (puVar1 != (undefined4 *)0x0) {
      uVar8 = FUN_00774325(0);
      FUN_00764c2b(puVar1[2],*puVar1,local_48,&local_8,uVar8);
      iVar2 = FUN_0076cff8(iVar3,local_48,local_8);
      if (iVar2 != 0) {
        return iVar3;
      }
      uVar8 = 0x87;
      uVar7 = 0x41;
      goto LAB_00782ea3;
    }
    uVar8 = 0x80;
  }
  uVar7 = 0x72;
LAB_00782ea3:
  FUN_00762a94(0x22,0x73,uVar7,s___crypto_x509v3_v3_skey_c_00c87048,uVar8);
  FUN_0076d10c(iVar3);
  return 0;
}

