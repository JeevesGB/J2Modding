// FUN_0048301e at 0048301e

void __fastcall FUN_0048301e(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = unaff_ESI[0x75];
  *unaff_ESI = CCarEngineSnd2::vftable;
  local_10 = param_1;
  local_c = param_1;
  for (; iVar1 != unaff_ESI[0x76]; iVar1 = iVar1 + 4) {
    local_c = 0;
    FUN_005b6eb0((int)&local_10,0);
    FUN_0042a282((int)&local_10);
  }
  if (unaff_ESI[7] != 0) {
    FUN_0056f0d0();
  }
  if (unaff_ESI[8] != 0) {
    FUN_0056f0d0();
  }
  if (unaff_ESI[0x12] != 0) {
    FUN_0056f0d0();
  }
  if (unaff_ESI[0x17] != 0) {
    FUN_0056f0d0();
  }
  if (unaff_ESI[0x18] != 0) {
    FUN_0056f0d0();
  }
  if (unaff_ESI[0x21] != 0) {
    FUN_0056f0d0();
  }
  if (unaff_ESI[0x28] != 0) {
    FUN_0056f0d0();
  }
  if (unaff_ESI[0x40] != 0) {
    FUN_0056f0d0();
  }
  if (unaff_ESI[0x41] != 0) {
    FUN_0056f0d0();
  }
  if (unaff_ESI[0x2f] != 0) {
    FUN_0056f0d0();
  }
  if ((int *)unaff_ESI[0xdf] != (int *)0x0) {
    (**(code **)(*(int *)unaff_ESI[0xdf] + 0x14))();
    FUN_0056f0d0();
  }
  if ((int *)unaff_ESI[0xe0] != (int *)0x0) {
    (**(code **)(*(int *)unaff_ESI[0xe0] + 0x14))();
    FUN_0056f0d0();
  }
  unaff_ESI[0x76] = unaff_ESI[0x75];
  if (unaff_ESI[0x4e] != 0) {
    FUN_0056f0d0();
  }
  iVar1 = DAT_007a08e8;
  unaff_ESI[0x4e] = 0;
  FUN_00467785(*(int *)(iVar1 + 0x88),(char *)(unaff_ESI + 0xbf),0);
  if (unaff_ESI[0x75] != 0) {
    FUN_0056e3b0(unaff_ESI[0x75]);
  }
  FUN_00482178((int)(unaff_ESI + 0x44));
  if (unaff_ESI[3] != 0) {
    FUN_0056f0d0();
    unaff_ESI[3] = 0;
  }
  *unaff_ESI = ICarEngineSnd::vftable;
  return;
}

