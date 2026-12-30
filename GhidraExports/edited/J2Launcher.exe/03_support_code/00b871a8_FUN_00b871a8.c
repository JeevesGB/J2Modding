// FUN_00b871a8 at 00b871a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b871a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_14;
  allocator<char> local_10 [4];
  int local_c;
  allocator<char> local_8 [4];
  
  FUN_00b86a78();
  FUN_00b88538();
  uVar2 = std::allocator<char>::allocator<char>(local_8);
  uVar3 = std::allocator<char>::allocator<char>(local_10);
  local_c = FUN_00b86b48(param_1,param_2,uVar3,uVar2);
  if (-1 < local_c) {
    piVar4 = (int *)FUN_00b87528();
    local_c = (**(code **)(*piVar4 + 0x1c))(piVar4,&local_14);
    if (-1 < local_c) {
      local_c = (*_DAT_10011178)(local_14,*(undefined2 *)(local_14 + 0x18),
                                 *(undefined2 *)(local_14 + 0x1a),*(undefined4 *)(local_14 + 0x10),
                                 *(undefined4 *)(local_14 + 0x14));
      piVar4 = (int *)FUN_00b87528();
      (**(code **)(*piVar4 + 0x30))(piVar4,local_14);
    }
  }
  iVar1 = local_c;
  FUN_00b87048();
  FUN_00b82898();
  return iVar1;
}

