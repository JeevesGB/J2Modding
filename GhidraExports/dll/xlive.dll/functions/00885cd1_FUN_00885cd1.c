// FUN_00885cd1 at 00885cd1

void FUN_00885cd1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_18 = param_2;
  local_10 = param_4;
  local_c = param_5;
  local_8 = param_3;
  puVar5 = &param_4;
  puVar4 = &local_18;
  puVar3 = PTR_u_NewMessage_xur_00a693a8;
  uVar1 = FUN_008c49ac(param_1);
  iVar2 = FUN_0093c158(uVar1,puVar3,puVar4,puVar5);
  if (-1 < iVar2) {
    FUN_0093c4c9(param_1,0,param_4,*(undefined1 *)(DAT_00a7900c + 0x6b8));
  }
  return;
}

