// FUN_008c174e at 008c174e

void __fastcall FUN_008c174e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_19c;
  undefined4 local_198;
  int local_194;
  undefined1 local_190 [392];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_198 = 0;
  iVar1 = FUN_0053c410(1,&local_19c);
  if (iVar1 != 0) {
    local_198 = 1;
  }
  local_194 = 0;
  while (iVar1 == 0) {
    local_194 = local_194 + 1;
    iVar1 = FUN_0053b8c8(local_19c,0,local_190,0);
  }
  Ordinal_5251(local_19c);
  if (0x1f < local_194 - 1U) {
    local_198 = 1;
    local_194 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),10);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x76);
    uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x77);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar2,1,&local_194,0,0,1);
  }
  FUN_0045228a();
  return;
}

