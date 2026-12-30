// FUN_00610f00 at 00610f00

void FUN_00610f00(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_EAX;
  
  FUN_0056ef40();
  *in_EAX = ThreadCmd_CreatePlainCubeTexture::vftable;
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
  in_EAX[7] = 1;
  in_EAX[8] = 1;
  in_EAX[6] = param_3;
  in_EAX[9] = 0x15;
  in_EAX[10] = 0;
  return;
}

