// FUN_00541c60 at 00541c60

void __fastcall FUN_00541c60(undefined4 *param_1)

{
  *param_1 = CJETSndSource_Base_OS::vftable;
  if (param_1[0x30] != 0) {
    FUN_0056e3b0(param_1[0x30]);
  }
  param_1[0x30] = 0;
  if ((param_1[0x24] == -1) && ((undefined4 *)param_1[0x26] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[0x26])(1);
  }
  *param_1 = IJETSndSource::vftable;
  return;
}

