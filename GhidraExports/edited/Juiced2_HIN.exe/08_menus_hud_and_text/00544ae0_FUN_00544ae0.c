// FUN_00544ae0 at 00544ae0

void FUN_00544ae0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_EAX;
  undefined4 in_XMM0_Da;
  
  *(undefined4 *)(in_EAX + 0x1e0) = in_XMM0_Da;
  *(undefined4 *)(in_EAX + 0x1e4) = param_1;
  *(undefined4 *)(in_EAX + 0x1e8) = param_2;
  iVar1 = *(int *)(in_EAX + 0x150);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(in_EAX + 0x1e0);
  *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(in_EAX + 0x1e4);
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(in_EAX + 0x1e8);
  FUN_005b64f0();
  return;
}

