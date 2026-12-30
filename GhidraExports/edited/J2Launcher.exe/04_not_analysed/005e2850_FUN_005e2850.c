// FUN_005e2850 at 005e2850

undefined4 FUN_005e2850(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined *local_8;
  
  puVar1 = PTR_DAT_00a121d0;
  local_c = 0;
  FUN_006170a0(&local_8,PTR_DAT_00a121d0,5,0);
  if (local_8 == puVar1) {
    return 0xc3d48c3c;
  }
  uVar2 = FUN_005fdbe5(0x10,local_8,0x14,param_1,&local_c,local_10);
  return uVar2;
}

