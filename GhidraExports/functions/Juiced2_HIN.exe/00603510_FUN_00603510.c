// FUN_00603510 at 00603510

int * FUN_00603510(int *param_1)

{
  LONG *lpAddend;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  
  if (DAT_007afddc == (int *)0x0) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_00401063(0x58,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0x4001;
      *puVar3 = carComponentVisibilityDatabase::vftable;
      puVar3[3] = 0;
      puVar3[2] = 0;
      puVar3[4] = 0;
    }
    piVar4 = (int *)FUN_0066ce10();
    piVar2 = (int *)*piVar4;
    piVar1 = DAT_007afddc;
    if (piVar2 != DAT_007afddc) {
      if (piVar2 != (int *)0x0) {
        InterlockedIncrement(piVar2 + 1);
      }
      piVar2 = DAT_007afddc;
      piVar1 = (int *)*piVar4;
      if ((DAT_007afddc != (int *)0x0) &&
         (lpAddend = DAT_007afddc + 1, DAT_007afddc = (int *)*piVar4,
         uVar5 = InterlockedDecrement(lpAddend), piVar1 = DAT_007afddc, (uVar5 & 0x3fff) == 0)) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
        piVar1 = DAT_007afddc;
      }
    }
    DAT_007afddc = piVar1;
    if ((param_1 != (int *)0x0) &&
       (uVar5 = InterlockedDecrement(param_1 + 1), (uVar5 & 0x3fff) == 0)) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar2 = DAT_007afddc;
  bVar6 = DAT_007afddc != (int *)0x0;
  *param_1 = (int)DAT_007afddc;
  if (bVar6) {
    InterlockedIncrement(piVar2 + 1);
  }
  return param_1;
}

