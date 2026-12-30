// FUN_00681a60 at 00681a60

void FUN_00681a60(int *param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *unaff_ESI = ThreadCmd_modTextures::vftable;
  unaff_ESI[4] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0x4e] = 0;
  unaff_ESI[0x4d] = 0;
  unaff_ESI[0x4f] = 0;
  FUN_00692a80(param_1);
  if (DAT_007d49c0 != 0) {
    while (DAT_007a0ff0 != 0) {
      Sleep(DAT_007d49c0);
    }
  }
  DAT_007a0ff0 = DAT_007a0ff0 + 1;
  if (param_2 != (int *)unaff_ESI[4]) {
    if (param_2 != (int *)0x0) {
      InterlockedIncrement(param_2 + 1);
    }
    iVar1 = unaff_ESI[4];
    unaff_ESI[4] = param_2;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  FUN_00692320(param_3);
  if (param_5 != (int *)unaff_ESI[0xc]) {
    if (param_5 != (int *)0x0) {
      InterlockedIncrement(param_5 + 1);
    }
    iVar1 = unaff_ESI[0xc];
    unaff_ESI[0xc] = param_5;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  unaff_ESI[10] = param_4;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0x51] = 0;
  if ((param_2 != (int *)0x0) && (uVar2 = InterlockedDecrement(param_2 + 1), (uVar2 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*param_2 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((param_5 != (int *)0x0) && (uVar2 = InterlockedDecrement(param_5 + 1), (uVar2 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*param_5 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

