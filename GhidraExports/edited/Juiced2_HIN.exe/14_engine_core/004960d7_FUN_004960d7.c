// FUN_004960d7 at 004960d7

void FUN_004960d7(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_c [4];
  undefined4 local_8;
  
  DAT_007a09b8 = DAT_007a09b8 + -1;
  *param_1 = CModelDNA::vftable;
  (**(code **)(*(int *)param_1[0x123] + 4))(param_1 + 2);
  (**(code **)(*(int *)param_1[0x123] + 4))(param_1 + 4);
  iVar1 = 0;
  if (0 < (int)param_1[0x11c]) {
    puVar2 = param_1 + 7;
    do {
      (**(code **)(*(int *)param_1[0x123] + 4))(puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 2;
    } while (iVar1 < (int)param_1[0x11c]);
  }
  local_8 = 0;
  FUN_004181f5();
  FUN_0042a282((int)local_c);
  local_8 = 0;
  FUN_004181f5();
  FUN_0042a282((int)local_c);
  FUN_00401333(8,0x19,FUN_0042a282);
  if (param_1[6] != 0) {
    FUN_0056f0d0();
    param_1[6] = 0;
  }
  FUN_0042a282((int)(param_1 + 4));
  FUN_0042a282((int)(param_1 + 2));
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

