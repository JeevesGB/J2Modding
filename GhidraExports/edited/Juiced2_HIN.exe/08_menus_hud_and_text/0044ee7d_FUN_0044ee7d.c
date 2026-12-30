// FUN_0044ee7d at 0044ee7d

void FUN_0044ee7d(int param_1,int param_2)

{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  int iVar3;
  
  unaff_ESI[2] = in_EAX;
  unaff_ESI[8] = param_1;
  unaff_ESI[4] = param_2;
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = CHudItem::vftable;
  piVar1 = FUN_00454a38(&param_2);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    iVar2 = FUN_0056f040(iVar3);
    if (iVar2 != 0) goto LAB_0044eeba;
  }
  iVar3 = 0;
LAB_0044eeba:
  param_1 = iVar3;
  (**(code **)(*(int *)unaff_ESI[8] + 4))(&param_1);
  if (param_1 != 0) {
    FUN_0056f0d0();
    param_1 = 0;
  }
  if (param_2 != 0) {
    FUN_0056f130();
  }
  unaff_ESI[3] = 0;
  return;
}

