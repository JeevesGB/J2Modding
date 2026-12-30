// FUN_00b30074 at 00b30074

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b30074(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_14;
  allocator<char> local_10 [4];
  int local_c;
  allocator<char> local_8 [4];
  
  FUN_00b2f944();
  FUN_00b31404();
  uVar2 = std::allocator<char>::allocator<char>(local_8);
  uVar3 = std::allocator<char>::allocator<char>(local_10);
  local_c = FUN_00b2fa14(param_1,param_2,uVar3,uVar2);
  if (-1 < local_c) {
    piVar4 = (int *)FUN_00b303f4();
    local_c = (**(code **)(*piVar4 + 0x1c))(piVar4,&local_14);
    if (-1 < local_c) {
      local_c = (*_DAT_10011178)(local_14,*(undefined2 *)(local_14 + 0x18),
                                 *(undefined2 *)(local_14 + 0x1a),*(undefined4 *)(local_14 + 0x10),
                                 *(undefined4 *)(local_14 + 0x14));
      piVar4 = (int *)FUN_00b303f4();
      (**(code **)(*piVar4 + 0x30))(piVar4,local_14);
    }
  }
  iVar1 = local_c;
  FUN_00b2ff14();
  FUN_00b2b764();
  return iVar1;
}

