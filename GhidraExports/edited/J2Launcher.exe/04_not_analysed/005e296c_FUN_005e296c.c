// FUN_005e296c at 005e296c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_005e296c(int param_1,undefined4 param_2,int *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_1034;
  undefined4 local_1030;
  undefined4 local_102c;
  undefined4 local_1028;
  undefined4 local_1024;
  undefined1 local_1020 [4096];
  int local_20;
  int local_1c;
  undefined4 local_8;
  
  puVar2 = PTR_DAT_00a121d0;
  local_8 = 0x5e2979;
  piVar3 = (int *)FUN_006170a0(&local_8,PTR_DAT_00a121d0,0xd,0);
  puVar1 = (undefined *)*piVar3;
  if (puVar1 == puVar2) {
    uVar4 = 0xad0ea7e;
  }
  else {
    local_1034 = param_2;
    local_1030 = DAT_00ae9f98;
    local_102c = DAT_00ae9f9c;
    local_1028 = *(undefined4 *)(param_1 + 0xc);
    local_1024 = *(undefined4 *)(param_1 + 0x10);
    _memset(local_1020,0,0x1000);
    if (param_1 + 0x14 != 0) {
      FUN_005d8620(local_1020,param_1 + 0x14);
    }
    iVar5 = FUN_004e111c(*(undefined4 *)(puVar1 + 8),&PTR_DAT_005e2230,&local_1034,0x1014,&local_20,
                         0x18);
    if (iVar5 == -0x3f10f6c5) {
      param_3[1] = local_1c;
      *param_3 = local_20;
    }
    else {
      *param_3 = iVar5;
    }
    uVar4 = 0xc0ef093b;
  }
  return uVar4;
}

