// FUN_0096c12d at 0096c12d

undefined4 FUN_0096c12d(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  *(undefined4 *)(in_EAX + 8) = 1;
  iVar1 = FUN_0093a0ae(DAT_00a6b0ac);
  if (iVar1 == 0) {
    uVar2 = FUN_0093eb98(param_1);
    iVar1 = FUN_0093ad3d(uVar2);
    if (iVar1 == 0) {
      FUN_0093accb(uVar2,DAT_00a6b0ac);
    }
    if (**(int **)(in_EAX + 0x10) == 1) {
      FUN_00556fcc(DAT_00a6b0ac);
      local_8 = 1;
      FUN_009424db(uVar2,local_24);
    }
  }
  return 0;
}

