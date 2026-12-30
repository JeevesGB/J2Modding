// FUN_005f17f0 at 005f17f0

void __fastcall FUN_005f17f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined ***)(param_1 + -0x70) = jet::public_interface::IGameViewMgr::vftable;
  *(undefined ***)(param_1 + -0x50) = jet::public_interface::IGameViewMgr::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) =
       jet::public_interface::IGameViewMgr::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 8) + -0x3c + param_1) =
       jet::public_interface::IGameViewMgr::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x3c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 8);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x48;
  FUN_005f2750((int *)(param_1 + -0x28));
  puVar2 = (undefined4 *)(-(uint)(param_1 != 0x70) & param_1 - 0x50U);
  *puVar2 = jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) =
       jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(puVar2[1] + 8) + 4 + (int)puVar2) =
       jet::public_interface::IUpdatable::vftable;
  *(int *)(*(int *)(puVar2[1] + 4) + (int)puVar2) = *(int *)(puVar2[1] + 4) + -0x14;
  *(int *)(*(int *)(puVar2[1] + 8) + (int)puVar2) = *(int *)(puVar2[1] + 8) + -0x20;
  FUN_005ee8f0(param_1 + -0x4c);
  FUN_005f2680();
  return;
}

