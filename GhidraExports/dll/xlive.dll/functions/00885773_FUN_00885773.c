// FUN_00885773 at 00885773

void FUN_00885773(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined2 local_228;
  undefined1 local_226 [510];
  undefined2 local_28;
  undefined4 local_26 [7];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_28 = 0;
  puVar3 = local_26;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  iVar2 = FUN_005407fa(*(undefined1 *)(DAT_00a7900c + 0x6b8),&local_28,0x10);
  if (-1 < iVar2) {
    local_228 = 0;
    memset(local_226,0,0x1fe);
    puVar4 = &local_28;
    uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x47);
    FUN_00547c82(&local_228,0x100,uVar1,puVar4);
    FUN_00883e75(*param_1,&local_228);
  }
  FUN_0045228a();
  return;
}

