// FUN_005dde40 at 005dde40

/* WARNING: Removing unreachable block (ram,0x005dde9e) */

void FUN_005dde40(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  
  (**(code **)(*(int *)*param_1 + 0x14))(unaff_ESI + 3);
  (**(code **)(*(int *)*param_1 + 0x14))(&stack0xfffffffc,4);
  if (unaff_ESI[1] != 0) {
    FUN_0056e3b0(unaff_ESI[1]);
  }
  *unaff_ESI = 4;
  piVar1 = FUN_00571db0();
  uVar2 = FUN_0056e300(4,0x10,0,0,piVar1);
  unaff_ESI[1] = uVar2;
  (**(code **)(*(int *)*param_1 + 0x14))(unaff_ESI[1],4);
  return;
}

