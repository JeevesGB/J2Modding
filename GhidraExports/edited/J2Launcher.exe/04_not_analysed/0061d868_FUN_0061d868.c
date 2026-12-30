// FUN_0061d868 at 0061d868

undefined4 FUN_0061d868(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar1 = FUN_0061da89();
  uVar2 = FUN_0061da89();
  uVar3 = FUN_0061da89();
  local_10 = FUN_0061da89();
  local_c = local_10 ^ 0xcc;
  local_8 = uVar1 ^ param_3;
  local_1c = uVar2 ^ param_4;
  local_14 = uVar3 ^ param_4;
  local_24 = uVar1;
  local_20 = uVar2;
  local_18 = uVar3;
  iVar4 = FUN_0061dab5(param_1,param_2,&local_24,8);
  if (iVar4 != 8) {
    FUN_0061daab(2);
    param_1 = 0;
  }
  return param_1;
}

