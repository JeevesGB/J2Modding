// FUN_00512e46 at 00512e46

undefined4 __fastcall FUN_00512e46(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_8;
  
  local_8 = param_1;
  FUN_0054c3d0(param_1);
  uVar2 = 0;
  FUN_004b9dc0(0,0);
  do {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x74) + 0x24 + uVar2) + 0xf8);
    if (iVar1 != 0) {
      FUN_00564ad0(iVar1);
    }
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x74) + 0x24 + uVar2) + 0x2c8);
    if (iVar1 != 0) {
      local_8 = 0;
      FUN_00548490(iVar1,&local_8);
      FUN_0040c61c(&local_8);
    }
    uVar2 = uVar2 + 0x4c;
  } while (uVar2 < 0x2f8);
  FUN_004a8b2b();
  FUN_004a9947();
  return 1;
}

