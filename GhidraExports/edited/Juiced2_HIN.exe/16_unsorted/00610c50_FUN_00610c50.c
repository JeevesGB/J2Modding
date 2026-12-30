// FUN_00610c50 at 00610c50

void FUN_00610c50(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  
  FUN_0056ef40();
  *in_EAX = ThreadCmd_GetSurfaceLevel::vftable;
  iVar1 = *param_2;
  in_EAX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  iVar1 = *param_1;
  in_EAX[5] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  in_EAX[6] = 0;
  return;
}

