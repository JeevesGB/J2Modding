// FUN_005a96b0 at 005a96b0

undefined4 * FUN_005a96b0(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  
  param_1[1] = 0x4001;
  *param_1 = jet::public_interface::ISceneMgr::IActionHandle::vftable;
  param_1[2] = param_2;
  if (param_2 != (int *)0x0) {
    InterlockedIncrement(param_2 + 1);
    uVar1 = InterlockedDecrement(param_2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

