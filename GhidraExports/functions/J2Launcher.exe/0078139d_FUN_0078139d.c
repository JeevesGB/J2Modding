// FUN_0078139d at 0078139d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0078139d(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_2;
  iVar2 = FUN_0076ad79(param_3,s___sIssuer__00c867c4,param_4,&DAT_00c600fd);
  if ((iVar2 < 1) || (iVar2 = FUN_00785539(param_3,*param_2,0,&DAT_0082031f), iVar2 < 1)) {
    return 0;
  }
  puVar3 = param_2 + 1;
  param_2 = (undefined4 *)0x0;
  iVar2 = FUN_00765e7c(*puVar3);
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)FUN_00765e8b(puVar1[1],param_2);
      iVar2 = FUN_0076ad79(param_3,&DAT_00c867bc,param_4 * 2,&DAT_00c600fd);
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = FUN_0076bc33(param_3,*puVar3);
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = FUN_00761e8a(param_3,&DAT_00c867b8);
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = FUN_0078226b(param_3,puVar3[1]);
      if (iVar2 < 1) {
        return 0;
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
      iVar2 = FUN_00765e7c(puVar1[1]);
    } while ((int)param_2 < iVar2);
  }
  return 1;
}

