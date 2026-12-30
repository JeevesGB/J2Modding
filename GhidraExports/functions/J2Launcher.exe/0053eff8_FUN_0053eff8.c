// FUN_0053eff8 at 0053eff8

uint FUN_0053eff8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_24 [6];
  uint local_c;
  int local_8;
  
  if (param_5 != (undefined4 *)0x0) {
    _memset(param_5,0,8);
  }
  FUN_0053ee5f(param_1,0);
  local_c = 0;
  iVar4 = 0;
  local_8 = (*DAT_00cc777a)(0,0,0xf003f);
  if (local_8 == 0) {
    if (param_5 == (undefined4 *)0x0) {
      return local_c;
    }
    *param_5 = 1;
    uVar3 = (*DAT_00cc7492)();
    param_5[1] = uVar3;
    goto LAB_0053f161;
  }
  iVar4 = (*DAT_00cc776a)(local_8,param_1,param_2,0xf01ff,1,(param_4 == 0) * '\x02' + '\x01',1,
                          param_3,0,0,0,0,0);
  if (iVar4 == 0) {
    iVar2 = (*DAT_00cc7492)();
    if ((iVar2 == 0x431) || (iVar2 = (*DAT_00cc7492)(), iVar2 == 0x430)) {
      iVar4 = (*DAT_00cc777e)(local_8,param_1,0xf01ff);
    }
    if (iVar4 != 0) goto LAB_0053f0a3;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 2;
      uVar3 = (*DAT_00cc7492)();
      param_5[1] = uVar3;
    }
  }
  else {
LAB_0053f0a3:
    puVar5 = local_24;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    iVar2 = (*DAT_00cc776e)(iVar4,0,0);
    pcVar1 = DAT_00cc7492;
    if (iVar2 == 0) {
      iVar2 = (*DAT_00cc7492)();
      local_c = (uint)(iVar2 == 0x420);
      if (local_c == 0) {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 3;
          uVar3 = (*pcVar1)();
          param_5[1] = uVar3;
        }
        goto LAB_0053f0e5;
      }
    }
    else {
      local_c = FUN_0053e944(4);
      if (local_c == 0) {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 4;
          uVar3 = (*DAT_00cc7492)();
          param_5[1] = uVar3;
        }
LAB_0053f0e5:
        (*DAT_00cc7776)(iVar4);
        if (iVar4 != 0) {
          (*DAT_00cc7782)(iVar4);
        }
        return 0;
      }
    }
  }
  (*DAT_00cc7782)(local_8);
LAB_0053f161:
  if (iVar4 != 0) {
    (*DAT_00cc7782)(iVar4);
  }
  return local_c;
}

