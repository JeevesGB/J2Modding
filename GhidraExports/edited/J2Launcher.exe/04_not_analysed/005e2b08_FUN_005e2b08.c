// FUN_005e2b08 at 005e2b08

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_005e2b08(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_22c0 [2182];
  undefined4 local_a8 [16];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c [16];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = PTR_DAT_00a121d0;
  local_8 = 0x5e2b15;
  piVar3 = (int *)FUN_006170a0(&local_8,PTR_DAT_00a121d0,8,0);
  puVar1 = (undefined *)*piVar3;
  if (puVar1 == puVar2) {
    iVar4 = -0x41d97798;
  }
  else {
    _memset(local_a8,0,0x40);
    local_64 = DAT_00ae9f98;
    local_60 = DAT_00ae9f9c;
    local_68 = 0xb;
    puVar5 = local_a8;
    puVar6 = local_5c;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_18 = 0;
    local_c = 0;
    local_14 = param_1;
    local_10 = param_2;
    local_1c = 1;
    iVar4 = FUN_004e111c(*(undefined4 *)(puVar1 + 8),&PTR_DAT_005e2230,&local_68,0x60,local_22c0,
                         0x2218);
    if ((iVar4 == -0x3f10f6c5) && (iVar4 = local_22c0[0], local_22c0[0] == -0x3f10f6c5)) {
      iVar4 = -0x3f10f6c5;
    }
  }
  return iVar4;
}

