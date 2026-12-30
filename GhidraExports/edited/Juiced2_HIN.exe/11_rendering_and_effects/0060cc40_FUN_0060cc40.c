// FUN_0060cc40 at 0060cc40

undefined4 * FUN_0060cc40(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_EBX;
  int *unaff_retaddr;
  int iStack_4;
  
  puVar1 = param_1;
  param_1 = (undefined4 *)0x0;
  puVar1[1] = &DAT_00738ce8;
  puVar1[5] = jet::public_interface::IInterface::vftable;
  puVar1[6] = 0x4001;
  *puVar1 = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -8;
  *puVar1 = jet::internal::CIndexBuffer::vftable;
  *(undefined ***)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1) = jet::internal::CIndexBuffer::vftable
  ;
  *(int *)(*(int *)(puVar1[1] + 4) + (int)puVar1) = *(int *)(puVar1[1] + 4) + -0x10;
  uVar2 = FUN_00571ed0();
  iVar3 = FUN_00401063(0xc,0x10,0,0,uVar2);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    FUN_0060d290();
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  puVar1[2] = iVar3;
  iVar3 = *param_2;
  puVar1[3] = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(iVar3 + 4));
  }
  (**(code **)(*(int *)*in_EAX + 0x14))(&param_1,4);
  FUN_00612270((int *)&stack0xfffffff4,(int *)(iStack_4 * 2),0x65,in_EAX);
  FUN_005fe530((int *)&stack0x00000000);
  if (unaff_retaddr != (int *)0x0) {
    uVar4 = InterlockedDecrement(unaff_retaddr + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*unaff_retaddr + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (unaff_EBX != (int *)0x0) {
    uVar4 = InterlockedDecrement(unaff_EBX + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*unaff_EBX + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return puVar1;
}

