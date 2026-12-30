// FUN_008b120d at 008b120d

void __fastcall FUN_008b120d(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_24 [16];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar1 = (undefined4 *)
           FUN_00539010(local_24,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  local_14 = *puVar1;
  uStack_10 = puVar1[1];
  uStack_c = puVar1[2];
  uStack_8 = puVar1[3];
  uVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(&local_14);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x34),uVar2);
  uVar2 = FUN_008b8f7e();
  FUN_00883e75(*(undefined4 *)(param_1 + 0x38),uVar2);
  return;
}

