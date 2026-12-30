// FUN_005bf740 at 005bf740

/* WARNING: Removing unreachable block (ram,0x005bf8f3) */
/* WARNING: Removing unreachable block (ram,0x005bf90e) */
/* WARNING: Removing unreachable block (ram,0x005bf91a) */
/* WARNING: Removing unreachable block (ram,0x005bf923) */
/* WARNING: Removing unreachable block (ram,0x005bf89f) */
/* WARNING: Removing unreachable block (ram,0x005bf979) */
/* WARNING: Removing unreachable block (ram,0x005bf98c) */
/* WARNING: Removing unreachable block (ram,0x005bf998) */
/* WARNING: Removing unreachable block (ram,0x005bf9a1) */

undefined4 * FUN_005bf740(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  param_1[1] = &DAT_00731b58;
  param_1[0x2e] = &DAT_007364b0;
  param_1[0x2a] = jet::public_interface::IInterface::vftable;
  param_1[0x2b] = 0x4001;
  param_1[0x2d] = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(param_1[0x2e] + 4) + 0xb8 + (int)param_1) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(param_1[0x2e] + 4) + 0xb4 + (int)param_1) = *(int *)(param_1[0x2e] + 4) + -8;
  FUN_005769e0(param_1,0);
  *param_1 = jet::public_interface::ISceneMgr::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::ISceneMgr::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 8) + 4 + (int)param_1) =
       jet::public_interface::ISceneMgr::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xa4;
  *(int *)(*(int *)(param_1[1] + 8) + (int)param_1) = *(int *)(param_1[1] + 8) + -0xb0;
  param_1[5] = 0;
  param_1[6] = param_2;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  FUN_0060c250();
  param_1[0x28] = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x3c,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_005c45f0(0x80,0,0);
  }
  FUN_00576680();
  if (param_1[0x1b] != 0) {
    iVar2 = param_1[0x1b];
    param_1[0x1b] = 0;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  FUN_005c0850((int)param_1,"Alias_TriggerObject",&LAB_005bf140);
  FUN_005bfec0((int)param_1);
  piVar1 = (int *)FUN_005bbb90();
  iVar2 = *piVar1;
  if (iVar2 != param_1[5]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + 4));
    }
    iVar2 = param_1[5];
    param_1[5] = *piVar1;
    if (iVar2 != 0) {
      FUN_005a0220();
    }
  }
  *(undefined4 *)(param_1[5] + 0x28) = 1;
  *(undefined4 *)(param_1[5] + 0x20) = 0xffffffff;
  return param_1;
}

