// FUN_0059f8d0 at 0059f8d0

void __fastcall FUN_0059f8d0(int *param_1)

{
  int iVar1;
  undefined4 in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 7;
  unaff_ESI[6] = in_EAX;
  iVar1 = *param_1;
  unaff_ESI[7] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[8] = 0;
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(unaff_ESI[6] + 4) + 4) + 8 + unaff_ESI[6]));
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  return;
}

