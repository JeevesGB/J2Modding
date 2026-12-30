// FUN_00771878 at 00771878

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00771878(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EBX;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00765e7c(param_2);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00765e8b(param_2,local_8);
      iVar1 = FUN_0076c1d1(*puVar2);
      if (iVar1 == 0xa4) {
        FUN_0076ad79(param_1,s___sCPS___s_00c84ea8);
      }
      else if (iVar1 == 0xa5) {
        FUN_0076ad79(param_1,s___sUser_Notice__00c84eb4);
        FUN_00771561(param_1,puVar2[1],unaff_EBX + 2);
      }
      else {
        FUN_0076ad79(param_1,s___sUnknown_Qualifier__00c84ec8,unaff_EBX + 2,&DAT_00c600fd);
        FUN_0076bc33(param_1,*puVar2);
        FUN_00761e8a(param_1,&DAT_00c66cb8);
      }
      local_8 = local_8 + 1;
      iVar1 = FUN_00765e7c(param_2);
    } while (local_8 < iVar1);
  }
  return;
}

