// FUN_004f1a45 at 004f1a45

void FUN_004f1a45(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var_00;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint extraout_EDX;
  int local_8;
  
  iVar6 = DAT_007a08e8;
  local_8 = 0;
  if (((*(int *)(DAT_007a08e8 + 0x48) != 0) &&
      (bVar1 = FUN_00418187(param_1), CONCAT31(extraout_var,bVar1) != 0)) &&
     (uVar2 = FUN_004f1d55(), iVar6 = DAT_007a08e8, uVar2 == 0)) {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = FUN_004f20b2();
    }
    iVar6 = DAT_007a08e8;
    if ((iVar3 == 0) && (param_3 == 0)) {
      return;
    }
  }
  if (((*(int *)(iVar6 + 0x48) == 0) && (iVar3 = FUN_004f1feb(param_1), iVar3 != 0)) &&
     ((iVar3 = FUN_004f1feb(param_1), *(int *)(iVar3 + 0x2c) != 0 &&
      (iVar3 = FUN_004f1feb(param_1), *(int *)(*(int *)(*(int *)(iVar3 + 0x2c) + 0x30c) + 0x20) != 0
      )))) {
    return;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = FUN_004f20b2();
  }
  if (iVar3 != 0) {
    if (param_2 == (undefined1 *)0x0) {
      iVar3 = 1;
    }
    else {
      iVar3 = FUN_004f20b2();
    }
    if (iVar3 != 0) goto LAB_004f1aff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
LAB_004f1aff:
  *(undefined1 **)(param_1 + 0x18) = param_2;
  if (param_2 != (undefined1 *)0x1d) {
    iVar3 = *(int *)(iVar6 + 0x48);
    if ((iVar3 != 0) && (iVar4 = FUN_004f1feb(param_1), iVar4 != 0)) {
      iVar4 = extraout_ECX;
      if ((*(int *)(iVar3 + 0x28) != 0) &&
         (iVar5 = FUN_0041c36f(extraout_ECX,0), iVar4 = extraout_ECX_00, iVar5 != 0)) {
        if (*(int *)(iVar3 + 0x28) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0041c36f(extraout_ECX_00,0);
        }
        iVar5 = FUN_004f1feb(param_1);
        iVar4 = *(int *)(iVar4 + 0xc);
        if (iVar4 == *(int *)(iVar5 + 0x2c)) {
          iVar5 = 0;
          if (*(int *)(iVar3 + 0x28) != 0) {
            iVar5 = FUN_0041c36f(iVar4,0);
            iVar4 = extraout_ECX_01;
          }
          if (*(int *)(iVar5 + 0x34) == 2) {
            return;
          }
        }
      }
      if ((*(int *)(iVar3 + 0x28) != 0) && (iVar4 = FUN_0041c36f(iVar4,1), iVar4 != 0)) {
        if (*(int *)(iVar3 + 0x28) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0041c36f(extraout_ECX_02,extraout_EDX);
        }
        iVar5 = FUN_004f1feb(param_1);
        if (*(int *)(iVar4 + 0xc) == *(int *)(iVar5 + 0x2c)) {
          iVar5 = 0;
          if (*(int *)(iVar3 + 0x28) != 0) {
            iVar5 = FUN_0041c36f(*(int *)(iVar4 + 0xc),1);
          }
          if (*(int *)(iVar5 + 0x34) == 2) {
            return;
          }
        }
      }
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      if ((iVar3 != 0) && (bVar1 = FUN_00418187(param_1), CONCAT31(extraout_var_00,bVar1) != 0)) {
        local_8 = 1;
      }
      iVar6 = *(int *)(iVar6 + 0x41c);
      if ((((iVar6 != 6) && (iVar6 != 8)) && (iVar6 != 7)) && (iVar6 != 0xb)) {
        local_8 = 1;
      }
      iVar6 = FUN_004f1feb(param_1);
      if (((iVar6 != 0) &&
          (iVar6 = FUN_004f1feb(param_1), *(int *)(*(int *)(iVar6 + 0x10) + 4) == 1)) &&
         ((param_2 == (undefined1 *)0x56 ||
          ((param_2 == (undefined1 *)0x55 || (param_2 == &DAT_00000054)))))) {
        local_8 = 1;
      }
      FUN_004fc195(param_2,local_8,param_4);
      FUN_004f8742();
      FUN_004f1c68();
    }
  }
  return;
}

