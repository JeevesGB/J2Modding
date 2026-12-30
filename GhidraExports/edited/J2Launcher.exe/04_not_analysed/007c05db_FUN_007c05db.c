// FUN_007c05db at 007c05db

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007c05db(int param_1,int *param_2,int *param_3,char *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  local_8 = 0x7c05e6;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  if (param_4 == (char *)0x0) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    return 0;
  }
  uVar2 = FUN_007bfeeb();
  iVar3 = (**(code **)(param_1 + 0x54))();
  local_8 = FUN_007635ad(iVar3 * 0x14,s___ssl_ssl_ciph_c_00c8b498,0x3ba);
  if (local_8 == 0) {
    uVar2 = 0x3bd;
LAB_007c0683:
    FUN_00762a94(0x14,0xa6,0x41,s___ssl_ssl_ciph_c_00c8b498,uVar2);
    return 0;
  }
  FUN_007bffdc(param_1,iVar3,uVar2,&local_c,&local_10);
  iVar3 = FUN_007635ad(iVar3 * 4 + 0xb8,s___ssl_ssl_ciph_c_00c8b498,0x3cf);
  if (iVar3 == 0) {
    FUN_0076374b(local_8);
    uVar2 = 0x3d3;
    goto LAB_007c0683;
  }
  FUN_007c007e(uVar2,local_c);
  iVar6 = 1;
  iVar4 = _strncmp(param_4,s_DEFAULT_00c6989c,7);
  pcVar7 = param_4;
  if (iVar4 == 0) {
    iVar6 = FUN_007c0304(s_ALL__ADH__RC4__STRENGTH_00c8abb0,local_8,&local_c,&local_10,iVar3);
    pcVar7 = param_4 + 7;
    if (*pcVar7 == ':') {
      pcVar7 = param_4 + 8;
    }
    if (iVar6 == 0) goto LAB_007c0718;
  }
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (pcVar5 != pcVar7 + 1) {
    iVar6 = FUN_007c0304(pcVar7,local_8,&local_c,&local_10,iVar3);
  }
LAB_007c0718:
  FUN_0076374b(iVar3);
  if ((iVar6 == 0) || (iVar3 = FUN_00765f7b(), puVar8 = local_c, iVar3 == 0)) {
    FUN_0076374b(local_8);
    return 0;
  }
  for (; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[3]) {
    if (puVar8[1] != 0) {
      FUN_00765e2c(iVar3,*puVar8);
    }
  }
  FUN_0076374b(local_8);
  iVar4 = FUN_00765f03(iVar3);
  if (iVar4 == 0) {
    FUN_00765e5c(iVar3);
    return 0;
  }
  if (*param_2 != 0) {
    FUN_00765e5c(*param_2);
  }
  *param_2 = iVar3;
  if (*param_3 != 0) {
    FUN_00765e5c(*param_3);
  }
  *param_3 = iVar4;
  FUN_00765ce8(iVar4,&LAB_007bd06a);
  return iVar3;
}

