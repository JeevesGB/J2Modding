// FUN_00bf2a90 at 00bf2a90

uint FUN_00bf2a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_24 [6];
  uint local_c;
  int local_8;
  
  if (param_5 != (undefined4 *)0x0) {
    _memset(param_5,0,8);
  }
  FUN_00bf28f7(param_1,0);
  local_c = 0;
  iVar3 = 0;
  local_8 = (*(code *)&LAB_00488d02_1)(0,0,0xf003f);
  if (local_8 == 0) {
    if (param_5 == (undefined4 *)0x0) {
      return local_c;
    }
    *param_5 = 1;
    uVar2 = FUN_0048a82d();
    param_5[1] = uVar2;
    goto LAB_00bf2bf9;
  }
  iVar3 = (*(code *)0xd7c34)(local_8,param_1,param_2,0xf01ff,1,(param_4 == 0) * '\x02' + '\x01',1,
                             param_3,0,0,0,0,0);
  if (iVar3 == 0) {
    iVar1 = FUN_0048a82d();
    if ((iVar1 == 0x431) || (iVar1 = FUN_0048a82d(), iVar1 == 0x430)) {
      iVar3 = (*(code *)0xd5a32)(local_8,param_1,0xf01ff);
    }
    if (iVar3 != 0) goto LAB_00bf2b3b;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 2;
      uVar2 = FUN_0048a82d();
      param_5[1] = uVar2;
    }
  }
  else {
LAB_00bf2b3b:
    puVar4 = local_24;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar1 = FUN_00496d13(iVar3,0,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0048a82d();
      local_c = (uint)(iVar1 == 0x420);
      if (local_c == 0) {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 3;
          uVar2 = FUN_0048a82d();
          param_5[1] = uVar2;
        }
        goto LAB_00bf2b7d;
      }
    }
    else {
      local_c = FUN_00bf24df(4);
      if (local_c == 0) {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 4;
          uVar2 = FUN_0048a82d();
          param_5[1] = uVar2;
        }
LAB_00bf2b7d:
        (*(code *)0x167df)(iVar3);
        if (iVar3 != 0) {
          FUN_00416d2b(iVar3);
        }
        return 0;
      }
    }
  }
  FUN_00416d2b(local_8);
LAB_00bf2bf9:
  if (iVar3 != 0) {
    FUN_00416d2b(iVar3);
  }
  return local_c;
}

