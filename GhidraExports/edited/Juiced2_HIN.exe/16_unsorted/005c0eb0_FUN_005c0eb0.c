// FUN_005c0eb0 at 005c0eb0

void FUN_005c0eb0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedIncrement(param_1 + 1);
    }
    FUN_005a96b0(puVar2,piVar1);
  }
  FUN_0066ce10();
  if ((param_1 != (int *)0x0) && (uVar3 = InterlockedDecrement(param_1 + 1), (uVar3 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*param_1 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

