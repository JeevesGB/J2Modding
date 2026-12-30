// FUN_00403968 at 00403968

undefined4 * FUN_00403968(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  local_8 = 0;
  FUN_0044acb6();
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x168,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_004039d2(puVar2,&local_8);
  }
  if (puVar2[0xb] == 0) {
    FUN_0056f0d0();
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00403b88(&local_8);
    DAT_007a08d8 = puVar2;
  }
  FUN_0040c332(&local_8);
  return puVar2;
}

