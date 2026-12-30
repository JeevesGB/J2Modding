// FUN_00611060 at 00611060

void FUN_00611060(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_EAX;
  
  FUN_0056ef40();
  *in_EAX = ThreadCmd_GetCubeMapSurface::vftable;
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
  in_EAX[6] = param_3;
  in_EAX[7] = 0;
  return;
}

