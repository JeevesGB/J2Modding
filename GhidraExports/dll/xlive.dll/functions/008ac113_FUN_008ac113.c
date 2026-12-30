// FUN_008ac113 at 008ac113

undefined4 __fastcall FUN_008ac113(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_008ab40a();
  local_c = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x24);
  iVar4 = DAT_00a7b31c;
  *(int *)(param_1 + 8) = DAT_00a7b31c;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar4 + 0x7e8);
  FUN_008a51db(*(undefined4 *)(iVar4 + 0x7cc),*(undefined4 *)(iVar4 + 2000),
               *(undefined4 *)(iVar4 + 0x7d4),*(undefined4 *)(iVar4 + 0x7d8));
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x7e4);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  FUN_008aba53(uVar1);
  *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x14) = *(undefined4 *)(param_1 + 0x80);
  uVar1 = *(undefined4 *)(param_1 + 0x84);
  uVar3 = FUN_008a362d(0xf1);
  iVar4 = *(int *)(param_1 + 0x94);
  *(undefined4 *)(iVar4 + 0x18) = uVar1;
  *(undefined4 *)(iVar4 + 0x1c) = uVar3;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x814);
  piVar2 = *(int **)(*(int *)(param_1 + 8) + 0x804);
  *(int **)(param_1 + 0x14) = piVar2;
  (**(code **)(*piVar2 + 0x14))(0);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x810);
  FUN_008ab9e2();
  FUN_008ab17b();
  FUN_008abea8();
  local_8 = 0;
  iVar4 = FUN_00542991(*(undefined4 *)(*(int *)(param_1 + 8) + 0x870),
                       *(undefined4 *)(*(int *)(param_1 + 8) + 0x830),0,0,0,0,1,&local_8,
                       (undefined4 *)(param_1 + 0x7c));
  if ((iVar4 == 0) && (local_8 == 0x24)) {
    FUN_00538ebc(*(undefined4 *)(param_1 + 0x7c),0,param_1 + 0x38,0x24,0,param_1 + 0x5c);
  }
  else {
    local_c = 0x80004005;
  }
  return local_c;
}

