// FUN_0060e850 at 0060e850

void FUN_0060e850(void)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  
  *(undefined ***)(in_EAX + -0x68) = jet::internal::CDynamicVertexBuffer::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -100) + 4) + -100 + in_EAX) =
       jet::internal::CDynamicVertexBuffer::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -100) + 4);
  *(int *)(iVar1 + -0x68 + in_EAX) = iVar1 + -100;
  if (*(int *)(in_EAX + -0xc) != 0) {
    uVar2 = FUN_005f7ab0(in_EAX + -0x68);
    if (-1 < (int)uVar2) {
      FUN_005f85e0(0x7af99c,(undefined4 *)(DAT_007af99c + uVar2 * 0x14));
    }
  }
  FUN_0060d590(in_EAX + -0xc);
  return;
}

