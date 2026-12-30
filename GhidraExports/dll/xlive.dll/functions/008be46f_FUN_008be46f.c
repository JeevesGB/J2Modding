// FUN_008be46f at 008be46f

undefined4 FUN_008be46f(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 == 0x13) {
    uVar2 = FUN_008c4024(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((uVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_008c411b((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (uVar1 == 0x1e) {
    uVar2 = FUN_008c4833(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (uVar1 == 0x7ec) {
    uVar2 = FUN_008c3aee(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (uVar1 < 0x8000000) {
    if (uVar1 == 0xe) {
      uVar2 = FUN_008c4641(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = FUN_008c3a10(param_1,param_1 + 8);
  }
  return uVar2;
}

