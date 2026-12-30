// FUN_00972793 at 00972793

void __fastcall FUN_00972793(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_1a8 [104];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  bVar1 = *(byte *)(param_1 + 0xe08);
  puVar4 = (undefined4 *)(param_1 + 200);
  puVar5 = local_1a8;
  for (iVar2 = 0x68; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar3 = 0x10000;
  if ((bVar1 & 0x10) != 0) {
    uVar3 = 0x10002;
  }
  FUN_00972180(local_1a8,uVar3);
  FUN_0045228a();
  return;
}

