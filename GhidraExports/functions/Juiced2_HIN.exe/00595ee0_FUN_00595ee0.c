// FUN_00595ee0 at 00595ee0

undefined4 __fastcall FUN_00595ee0(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_00571ed0();
  puVar1 = (undefined4 *)FUN_0056e300(0x1c,0x10,0,0,puVar1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[3] = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[6] = 0;
  }
  *(undefined4 *)(param_1 + 8) = puVar1;
  FUN_00596d60((undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x10) = 1;
  return 1;
}

