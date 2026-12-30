// FUN_0062acc0 at 0062acc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062acc0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_EAX;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  FUN_0062abc0(in_EAX);
  *unaff_ESI = CJETEffect_Base::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETEffect_Base::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x15c;
  iVar1 = *param_1;
  unaff_ESI[0x53] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[0x54] = param_2;
  unaff_ESI[0x55] = 0;
  uVar2 = (uint)((uint)unaff_ESI[0x50] < (uint)unaff_ESI[0x51]);
  if ((uint)unaff_ESI[uVar2 + 0x50] < DAT_007698c0) {
    iVar1 = -uVar2;
    uVar2 = iVar1 + 1;
    unaff_ESI[iVar1 + 0x51] = DAT_007698c0;
  }
  if ((int **)(unaff_ESI + uVar2 + 0x4e) != &param_1) {
    unaff_ESI[uVar2 + 0x4e] = (int *)0x0;
  }
  _DAT_007a0f4c = _DAT_007a0f4c + 1;
  unaff_ESI[0x56] = 0;
  return;
}

