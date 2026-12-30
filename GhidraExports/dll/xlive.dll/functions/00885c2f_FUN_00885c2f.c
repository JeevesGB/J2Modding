// FUN_00885c2f at 00885c2f

void FUN_00885c2f(undefined4 param_1,undefined4 param_2,undefined4 param_3,LPCSTR param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_40;
  WCHAR *local_3c;
  undefined1 *local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  WCHAR local_28 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_40 = 3;
  bVar3 = param_4 == (LPCSTR)0x0;
  if (bVar3) {
    local_3c = (WCHAR *)0x0;
    local_38 = (undefined1 *)0x0;
  }
  else {
    MultiByteToWideChar(0,0,param_4,-1,local_28,0x10);
    local_3c = local_28;
    local_38 = (undefined1 *)&param_2;
  }
  local_34 = (uint)!bVar3;
  puVar6 = &local_2c;
  puVar5 = &local_40;
  local_30 = 0;
  puVar4 = PTR_u_NewMessage_xur_00a693a8;
  uVar1 = FUN_008c49ac(param_1);
  iVar2 = FUN_0093c158(uVar1,puVar4,puVar5,puVar6);
  if (-1 < iVar2) {
    FUN_0093c4c9(param_1,0,local_2c,*(undefined1 *)(DAT_00a7900c + 0x6b8));
  }
  FUN_0045228a();
  return;
}

