// FUN_00922e25 at 00922e25

undefined4 __fastcall FUN_00922e25(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_30 = *(undefined4 *)(param_1 + 0x2c4);
  local_2c = *(undefined4 *)(param_1 + 0x2c8);
  local_24 = *(undefined4 *)(param_1 + 0x2d4);
  local_1c = *(undefined4 *)(param_1 + 0x2d0);
  iVar2 = *(int *)(param_1 + 0x8c);
  local_28 = *(undefined4 *)(param_1 + 0x2cc);
  if (iVar2 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    if (iVar2 == 1) {
      iVar2 = *(int *)(param_1 + 0x150);
      uVar1 = *(undefined4 *)(param_1 + 0x154);
      puVar3 = &local_30;
      local_c = param_1 + 0x3b8;
      local_8 = 8;
    }
    else {
      if (iVar2 != 2) {
        return 0x8000ffff;
      }
      iVar2 = *(int *)(param_1 + 0x158);
      uVar1 = *(undefined4 *)(param_1 + 0x15c);
      puVar3 = &local_20;
      local_c = param_1 + 0x3c8;
      local_8 = 0x10;
    }
    if (iVar2 != 0) {
      local_20 = local_30;
      local_18 = local_28;
      local_14 = local_24;
      (**(code **)(**(int **)(param_1 + 0x14c) + 0x30))(*(int **)(param_1 + 0x14c),iVar2);
      (**(code **)(**(int **)(param_1 + 0x14c) + 0x8c))(*(int **)(param_1 + 0x14c),uVar1);
      (**(code **)(**(int **)(param_1 + 0x14c) + 0x38))(*(int **)(param_1 + 0x14c),0,4,puVar3);
      local_10 = 0;
      (**(code **)(**(int **)(param_1 + 0x14c) + 0x3c))
                (*(int **)(param_1 + 0x14c),0,1,local_c,&local_8,&local_10);
      (**(code **)(**(int **)(param_1 + 0x14c) + 0x40))
                (*(int **)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x3d8),0x39,0);
      *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) & 0xfffffffb;
    }
    uVar1 = 0;
  }
  return uVar1;
}

