// FUN_006731c0 at 006731c0

void FUN_006731c0(int *param_1)

{
  uint uVar1;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jetSkin::vftable;
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = param_1;
  if (param_1 != (int *)0x0) {
    InterlockedIncrement(param_1 + 1);
    uVar1 = InterlockedDecrement(param_1 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

