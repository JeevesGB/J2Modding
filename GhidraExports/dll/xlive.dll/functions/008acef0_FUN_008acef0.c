// FUN_008acef0 at 008acef0

void __fastcall FUN_008acef0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_194;
  int local_190;
  int local_18c;
  undefined4 local_188;
  undefined1 local_184 [48];
  uint local_154;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_190 = 0;
  local_18c = 0;
  local_188 = 0;
  FUN_0053bdeb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x830),1,&local_190);
  if (((local_190 != 0 || local_18c != 0) &&
      (iVar1 = FUN_0053d94f(local_190,local_18c,local_184,0), iVar1 == 0)) &&
     ((local_154 & 0x1000000) != 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(param_1 + 0x74);
    if (iVar1 == 2) {
      local_194 = 0xffffffff;
      local_188 = 0xffffffff;
      uVar7 = 0;
      uVar6 = 0;
      puVar5 = &local_188;
      puVar4 = &local_194;
      uVar3 = 0;
      uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x40))(param_1 + 0x74,0,puVar4,puVar5,0,0);
      iVar1 = FUN_009cfa47(uVar2,uVar3,puVar4,puVar5,uVar6,uVar7);
      if (iVar1 < 0) {
        local_188 = 1;
      }
      else {
        local_188 = FUN_009cf8d2(local_194,local_188);
      }
    }
  }
  FUN_0045228a();
  return;
}

