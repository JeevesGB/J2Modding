// FUN_00523d05 at 00523d05

void __fastcall FUN_00523d05(undefined4 *param_1)

{
  int *piVar1;
  int local_1c;
  undefined1 local_18 [20];
  
  FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_DNA_StyleChange");
  piVar1 = (int *)FUN_00523cb3(&local_1c);
  FUN_00548490(DAT_00779238,piVar1);
  FUN_0040c61c(&local_1c);
  piVar1 = (int *)FUN_00523cb3(&local_1c);
  FUN_00548490(DAT_0077923c,piVar1);
  FUN_0040c61c(&local_1c);
  (**(code **)*param_1)(local_18);
  FUN_005649e0();
  if (local_1c != 0) {
    FUN_0056e3b0(local_1c);
  }
  FUN_005520a0(0,0);
  return;
}

