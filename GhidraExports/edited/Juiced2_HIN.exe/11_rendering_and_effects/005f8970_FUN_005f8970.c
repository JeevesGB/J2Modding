// FUN_005f8970 at 005f8970

void __thiscall FUN_005f8970(void *this,undefined4 *param_1)

{
  LONG *lpAddend;
  int iVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  int *local_4;
  
  unaff_ESI[1] = 1;
  DAT_007d472c = unaff_ESI;
  *unaff_ESI = jet::public_interface::IRenderer::vftable;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = this;
  unaff_ESI[2] = 0;
  local_4 = this;
  FUN_0056d770(unaff_ESI + 0xe);
  unaff_ESI[7] = 0;
  unaff_ESI[9] = 0x3e4ccccd;
  unaff_ESI[8] = 0;
  unaff_ESI[10] = 0x3e4ccccd;
  unaff_ESI[6] = 1;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  puVar5 = DAT_007d472c;
  if (DAT_007d472c != (undefined4 *)0x0) {
    lpAddend = DAT_007d472c + 1;
    InterlockedIncrement(lpAddend);
    if (*lpAddend != -1) goto LAB_005f89f5;
    InterlockedDecrement(lpAddend);
  }
  puVar5 = (undefined4 *)0x0;
LAB_005f89f5:
  param_1 = puVar5;
  piVar3 = FUN_0060c1b0(&local_4,(int *)&param_1);
  iVar1 = *piVar3;
  if (iVar1 != unaff_ESI[5]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = unaff_ESI[5];
    unaff_ESI[5] = *piVar3;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  piVar3 = local_4;
  if (local_4 != (int *)0x0) {
    uVar4 = InterlockedDecrement(local_4 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    local_4 = (int *)0x0;
  }
  if (puVar5 != (undefined4 *)0x0) {
    InterlockedDecrement(puVar5 + 1);
  }
  bVar2 = FUN_005765a0();
  if ((CONCAT31(extraout_var,bVar2) == 0) || (DAT_007d4950 != 0)) {
    unaff_ESI[1] = 0xffffffff;
    DAT_007d472c = (undefined4 *)0x0;
  }
  return;
}

