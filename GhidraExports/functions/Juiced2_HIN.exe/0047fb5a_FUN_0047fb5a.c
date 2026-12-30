// FUN_0047fb5a at 0047fb5a

undefined4 * __thiscall FUN_0047fb5a(void *this,int *param_1)

{
  undefined4 uVar1;
  int in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_0056ef40();
  *(undefined ***)this =
       jet::RenderSyncBuffer<struct_IJETWorld::RenderVelocities>::
       ThreadCmd_Update<class_jet::smartPtr<class_IJETWorld,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_IJETWorld,class_IJETWorld>_>_>
       ::vftable;
  iVar4 = 0xf;
  puVar2 = (undefined4 *)(in_EAX + 8);
  puVar3 = (undefined4 *)((int)this + 0x18);
  do {
    puVar3[-2] = puVar2[-2];
    puVar3[-1] = puVar2[-1];
    uVar1 = *puVar2;
    puVar2 = puVar2 + 4;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  *(int *)((int)this + 0x110) = in_EAX + 0x100;
  iVar4 = *param_1;
  *(int *)((int)this + 0x114) = iVar4;
  if (iVar4 != 0) {
    FUN_0056f0c0();
  }
  return this;
}

