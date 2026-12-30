// FUN_00548fdf at 00548fdf

undefined4 __thiscall FUN_00548fdf(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x44) == 0) {
    piVar1 = (int *)(param_1 + 0x48);
    iVar2 = FUN_00548f88(param_1 + 0x1c,piVar1);
    if (iVar2 < 0) {
      return local_8;
    }
    *(undefined4 *)(param_1 + 4) = DAT_00a6e1ec;
    (**(code **)(&DAT_0040562c + *piVar1 * 0xc))(*(undefined4 *)(param_1 + 4),1,0);
    *(undefined **)(param_1 + 8) = (&PTR_FUN_00405630)[*piVar1 * 3];
  }
  else {
    *(undefined4 *)(param_1 + 4) = DAT_00a6e1ec;
  }
  if (*(int *)(param_1 + 8) != 0) {
    local_18 = (param_3 != 0) + 1;
    local_14 = param_2;
    if (param_3 != 0) {
      local_14 = *(undefined4 *)(param_1 + 0x14);
    }
    local_10 = *(undefined4 *)(param_1 + 4);
    local_c = *(undefined4 *)(param_1 + 0x3c);
    param_2 = 0;
    iVar2 = FUN_004fe8ef(0x80000004,&local_18,&param_2);
    if (-1 < iVar2) {
      if (param_3 == 0) {
        *(undefined4 *)(param_1 + 0x10) = param_2;
      }
      *(undefined4 *)(param_1 + 0xc) = 1;
      return 1;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return local_8;
}

