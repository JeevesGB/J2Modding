// FUN_00416c2a at 00416c2a

void FUN_00416c2a(void)

{
  int in_EAX;
  undefined4 *puVar1;
  
  *(undefined **)(in_EAX + 4) = &DAT_00718c4c;
  *(undefined ***)(in_EAX + 0xc) = jet::public_interface::IInterface::vftable;
  *(undefined4 *)(in_EAX + 0x10) = 0x4001;
  puVar1 = (undefined4 *)FUN_005fbf80(0);
  *puVar1 = jet::public_interface::IGameViewRenderCallback::vftable;
  *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) =
       jet::public_interface::IGameViewRenderCallback::vftable;
  *(undefined4 *)((int)puVar1 + *(int *)(puVar1[1] + 4)) = 0;
  DAT_007a08fc = 0;
  *puVar1 = CGamePostRenderCallBack::vftable;
  *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = CGamePostRenderCallBack::vftable;
  *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -8;
  return;
}

