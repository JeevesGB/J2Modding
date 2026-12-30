// FUN_0055cd24 at 0055cd24

undefined1 FUN_0055cd24(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_30 [7];
  int local_14 [2];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00543529(0x26);
  if (param_1 == 0) {
    uVar2 = FUN_00543529(0x1d);
    local_c = FUN_00543529(0x22);
    uVar5 = 0x25;
  }
  else if (param_1 == 1) {
    uVar2 = FUN_00543529(0x1c);
    local_c = FUN_00543529(0x20);
    uVar5 = 0x23;
  }
  else {
    if (param_1 == 2) {
      uVar2 = 0x1f;
    }
    else {
      uVar2 = 0x1e;
    }
    uVar2 = FUN_00543529(uVar2);
    local_c = FUN_00543529(0x21);
    uVar5 = 0x24;
  }
  local_8 = FUN_00543529(uVar5);
  param_1._3_1_ = 0;
  piVar4 = local_30;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  iVar3 = Ordinal_5266(0,uVar1,uVar2,2,&local_c,1,3,local_14,local_30);
  if (iVar3 == 0x3e5) {
    while (local_30[0] == 0x3e5) {
      Sleep(0x32);
    }
    iVar3 = Ordinal_1083(local_30,0,1);
    if ((iVar3 == 0) && (local_14[0] == 0)) {
      param_1._3_1_ = 1;
    }
  }
  return param_1._3_1_;
}

