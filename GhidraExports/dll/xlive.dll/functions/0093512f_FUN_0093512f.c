// FUN_0093512f at 0093512f

int FUN_0093512f(int param_1,int *param_2,short *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 local_38 [32];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_00935ea0(local_38,*param_2);
  iVar1 = FUN_00934966(&local_8);
  if (-1 < iVar1) {
    local_18 = (int)*param_3;
    local_14 = (int)param_3[1];
    local_10 = param_3[2] + local_18;
    iVar1 = (int)(short)(*(short *)(param_1 + 0x42) + 8 >> 4);
    local_c = param_3[3] + local_14;
    if (local_14 + iVar1 < 0) {
      local_14 = -iVar1;
    }
    else if (*(int *)(*param_2 + 0xc) < local_14 + iVar1) {
      local_14 = *(int *)(*param_2 + 0xc) - iVar1;
    }
    if (*(int *)(*param_2 + 0xc) < local_c + iVar1) {
      local_c = *(int *)(*param_2 + 0xc) - iVar1;
    }
    else if (local_c + iVar1 < 0) {
      local_c = -iVar1;
    }
    iVar1 = FUN_00934b07();
    if (-1 < iVar1) {
      iVar1 = FUN_00934564(param_4,param_1 + 0x20,1,FUN_00935106,local_8);
      if (-1 < iVar1) {
        iVar1 = FUN_00934f71(*(undefined2 *)(param_1 + 0x42),param_5);
      }
    }
    FUN_00934a85();
  }
  FUN_00452299(local_38);
  return iVar1;
}

