// FUN_005eec40 at 005eec40

void FUN_005eec40(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *in_EAX = jet::public_interface::IViewport::ThreadCmd_Resize::vftable;
  iVar1 = *param_1;
  in_EAX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  in_EAX[5] = *param_2;
  in_EAX[6] = param_2[1];
  in_EAX[7] = *unaff_ESI;
  in_EAX[8] = unaff_ESI[1];
  return;
}

