// FUN_0053ee5f at 0053ee5f

undefined4 FUN_0053ee5f(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_424 [1024];
  undefined1 local_24 [4];
  int local_20;
  int local_8;
  
  if (param_2 != (undefined4 *)0x0) {
    _memset(param_2,0,8);
  }
  iVar3 = (*DAT_00cc777a)(0,0,0xf003f);
  if (iVar3 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    *param_2 = 1;
    uVar5 = (*DAT_00cc7492)();
    param_2[1] = uVar5;
    return 0;
  }
  iVar4 = (*DAT_00cc777e)(iVar3,param_1,0xf01ff);
  pcVar2 = DAT_00cc7786;
  local_8 = iVar4;
  if (iVar4 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 2;
      uVar5 = (*DAT_00cc7492)();
      param_2[1] = uVar5;
    }
    (*DAT_00cc7782)(iVar3);
    return 0;
  }
  iVar6 = (*DAT_00cc7786)(iVar4,local_24);
  if (iVar6 == 0) {
    if (param_2 == (undefined4 *)0x0) goto LAB_0053ef8d;
    *param_2 = 5;
  }
  else {
    if (local_20 != 1) {
      iVar6 = (*DAT_00cc7772)(iVar4,1,local_24);
      pcVar1 = DAT_00cc74b2;
      if (iVar6 == 0) {
        if (param_2 == (undefined4 *)0x0) goto LAB_0053ef8d;
        *param_2 = 6;
        goto LAB_0053ef84;
      }
      do {
        (*pcVar1)(100);
        iVar4 = (*pcVar2)(local_8,local_24);
        if (iVar4 == 0) break;
      } while (local_20 == 3);
      (*pcVar1)(5000);
      iVar4 = local_8;
      if (local_20 != 1) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 7;
          uVar5 = (*DAT_00cc7492)();
          param_2[1] = uVar5;
        }
        pcVar2 = DAT_00cc7782;
        (*DAT_00cc7782)(local_8);
        (*pcVar2)(iVar3);
        return 0;
      }
    }
    iVar6 = (*DAT_00cc7776)(iVar4);
    pcVar2 = DAT_00cc7782;
    if (iVar6 != 0) {
      (*DAT_00cc7782)(iVar4);
      (*pcVar2)(iVar3);
      FUN_0053ed0a(param_1);
      FUN_0053ed99(param_1,local_424,0x400);
      (*DAT_00cc75fa)(local_424);
      return 1;
    }
    if (param_2 == (undefined4 *)0x0) goto LAB_0053ef8d;
    *param_2 = 8;
  }
LAB_0053ef84:
  uVar5 = (*DAT_00cc7492)();
  param_2[1] = uVar5;
LAB_0053ef8d:
  pcVar2 = DAT_00cc7782;
  (*DAT_00cc7782)(iVar4);
  (*pcVar2)(iVar3);
  return 0;
}

