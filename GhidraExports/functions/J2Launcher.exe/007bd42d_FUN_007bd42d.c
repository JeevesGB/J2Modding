// FUN_007bd42d at 007bd42d

undefined4 FUN_007bd42d(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    uVar1 = FUN_00832239();
    iVar2 = FUN_00762182(uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x14) = iVar2;
  }
  else if (iVar2 == *(int *)(param_1 + 0x10)) {
    uVar1 = FUN_007620f7(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  FUN_00761fab(iVar2,1,0,0);
  iVar3 = FUN_007621cf(iVar2,0x75,1,0);
  if (iVar3 != 0) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x10) != iVar2) {
        return 1;
      }
      uVar1 = FUN_007620f7(iVar2);
    }
    else {
      if (*(int *)(param_1 + 0x10) == iVar2) {
        return 1;
      }
      uVar1 = FUN_007620b7(iVar2,*(int *)(param_1 + 0x10));
    }
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    return 1;
  }
  FUN_00762a94(0x14,0xb8,7,s___ssl_ssl_lib_c_00c8aba0,0x91d);
  return 0;
}

