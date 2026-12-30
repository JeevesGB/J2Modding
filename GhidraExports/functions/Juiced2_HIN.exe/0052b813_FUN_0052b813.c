// FUN_0052b813 at 0052b813

undefined4 * FUN_0052b813(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x70,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    puVar2[5] = 0;
    puVar2[8] = 0;
    puVar2[2] = 0;
    *puVar2 = CSaveGameManager::vftable;
    puVar2[9] = 0;
    puVar2[0x1b] = 0;
    return puVar2;
  }
  return (undefined4 *)0x0;
}

