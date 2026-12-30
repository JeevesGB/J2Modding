// FUN_00610d80 at 00610d80

void FUN_00610d80(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  int iVar1;
  undefined4 *in_EAX;
  
  FUN_0056ef40();
  *in_EAX = ThreadCmd_CreateDepthStencilSurface::vftable;
  iVar1 = *param_1;
  in_EAX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  iVar1 = *param_2;
  in_EAX[5] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  in_EAX[7] = param_4;
  in_EAX[6] = param_3;
  in_EAX[8] = param_5;
  in_EAX[9] = 0;
  in_EAX[0xb] = 1;
  return;
}

