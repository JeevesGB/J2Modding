// FUN_005de890 at 005de890

/* WARNING: Removing unreachable block (ram,0x005de905) */
/* WARNING: Removing unreachable block (ram,0x005de916) */
/* WARNING: Removing unreachable block (ram,0x005de922) */
/* WARNING: Removing unreachable block (ram,0x005de92b) */

undefined4 * FUN_005de890(undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar1 = puVar3 + 1;
    *puVar1 = 0x4001;
    *puVar3 = RenderStates::vftable;
    puVar3[2] = param_2;
    if ((*puVar1 & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    else {
      FUN_005a0220();
      puVar3 = (undefined4 *)0x0;
    }
  }
  *param_1 = puVar3;
  return param_1;
}

