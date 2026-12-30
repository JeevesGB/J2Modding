// FUN_006088c0 at 006088c0

void FUN_006088c0(undefined4 *param_1,char *param_2)

{
  int *in_EAX;
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = *in_EAX;
  *unaff_ESI = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[1] = (int)&PTR_vftable_007811ec;
  unaff_ESI[2] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xc] = 0x1000;
  unaff_ESI[0xd] = 0;
  iVar1 = FUN_0060a470((int)unaff_ESI,param_1,param_2);
  if (iVar1 == 0) {
    FUN_004320d2();
  }
  return;
}

