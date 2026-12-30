// FUN_00596000 at 00596000

undefined4 __fastcall FUN_00596000(int param_1)

{
  undefined4 *puVar1;
  
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x14) == 0)) {
    puVar1 = (undefined4 *)FUN_00571ed0();
    puVar1 = (undefined4 *)FUN_0056e300(0x28,0x10,0,0,puVar1);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[5] = 0;
      puVar1[6] = 0x3f800000;
      puVar1[7] = 0x3f800000;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[8] = 0x447a0000;
      puVar1[9] = 0x447a0000;
    }
    *(undefined4 *)(param_1 + 0xc) = puVar1;
    FUN_00596d60((undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x14) = 1;
    return 1;
  }
  return 0;
}

