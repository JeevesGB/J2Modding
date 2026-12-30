// FUN_00554460 at 00554460

void FUN_00554460(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x164) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x164));
  }
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x2c,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_2;
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = param_4;
    puVar2[5] = param_5;
    puVar2[7] = 0;
    puVar2[8] = 0;
    *puVar2 = param_1;
    puVar2[6] = 1;
    puVar2[9] = 0x3f800000;
    puVar2[10] = 0x3f800000;
    *(undefined4 **)(unaff_ESI + 0x164) = puVar2;
    return;
  }
  *(undefined4 *)(unaff_ESI + 0x164) = 0;
  return;
}

