// FUN_00984dea at 00984dea

void FUN_00984dea(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  
  iVar1 = FUN_0097f446(0xd01,&local_8);
  if ((-1 < iVar1) && (iVar1 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < iVar1)) {
    iVar2 = local_c + 0x100;
    iVar1 = FUN_0097f446(0xc01,&local_8);
    if ((-1 < iVar1) && (iVar1 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < iVar1)) {
      iVar1 = FUN_0097f446(0xe01,&local_8);
      if (-1 < iVar1) {
        FUN_0097f4eb(local_8,3,0,iVar2 + local_c,param_1,param_2,param_3);
      }
    }
  }
  return;
}

