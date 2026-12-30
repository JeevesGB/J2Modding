// FUN_005941b0 at 005941b0

/* WARNING: Removing unreachable block (ram,0x00594227) */

void FUN_005941b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *unaff_EDI;
  undefined8 local_14;
  undefined8 local_c;
  
  unaff_EDI[1] = &DAT_0072ff78;
  unaff_EDI[0x12] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x13] = 0x4001;
  *unaff_EDI = IJETControlMgr::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = IJETControlMgr::vftable;
  unaff_EDI[3] = 0;
  unaff_EDI[2] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[10] = 0xffffffff;
  unaff_EDI[0xb] = 0xffffffff;
  *unaff_EDI = CJETControlMgr_dx9_v2::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = CJETControlMgr_dx9_v2::vftable
  ;
  unaff_EDI[0xf] = 0;
  *(undefined8 *)(unaff_EDI + 0x10) = 0;
  piVar5 = (int *)0x0;
  local_14 = 0;
  local_c = 0;
  iVar3 = XInputGetState(0,&local_14);
  piVar4 = FUN_00571db0();
  piVar4 = (int *)FUN_00401063(0x9c,0x10,0,0,piVar4);
  if (piVar4 != (int *)0x0) {
    piVar5 = FUN_00597eb0(piVar4);
  }
  piVar5[3] = 0;
  iVar1 = unaff_EDI[8];
  if (unaff_EDI[7] == unaff_EDI[6] + iVar1 * 4) {
    uVar6 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    FUN_005ceab0(uVar6);
  }
  puVar2 = (undefined4 *)unaff_EDI[7];
  unaff_EDI[7] = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = piVar5;
  }
  if (iVar3 == 0) {
    (**(code **)(*piVar5 + 0x3c))();
    unaff_EDI[0x10] = 1;
  }
  unaff_EDI[0xf] = piVar5;
  DAT_007a0c7c = unaff_EDI;
  return;
}

