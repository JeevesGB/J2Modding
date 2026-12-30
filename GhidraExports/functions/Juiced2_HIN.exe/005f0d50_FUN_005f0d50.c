// FUN_005f0d50 at 005f0d50

void FUN_005f0d50(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  
  FUN_0056ef40();
  *in_EAX = jet::public_interface::IGameView::ThreadCmd_setTexture::vftable;
  iVar1 = *param_2;
  in_EAX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
  }
  iVar1 = *(int *)(param_1 + 4);
  in_EAX[6] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 0xe4) + 4) + 0xe8 + iVar1));
  }
  return;
}

