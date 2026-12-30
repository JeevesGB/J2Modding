// FUN_00c0376e at 00c0376e

/* WARNING: Removing unreachable block (ram,0x00c037ab) */
/* WARNING: Removing unreachable block (ram,0x00c037c1) */
/* WARNING: Removing unreachable block (ram,0x00c037b1) */
/* WARNING: Removing unreachable block (ram,0x00c037bc) */
/* WARNING: Removing unreachable block (ram,0x00c037b4) */
/* WARNING: Removing unreachable block (ram,0x00c037b7) */
/* WARNING: Removing unreachable block (ram,0x00c037c4) */

undefined4 FUN_00c0376e(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 < 0x9fe79236) {
    iVar3 = (param_1 & 0x1f) * 0x24;
    piVar1 = (int *)(*(int *)(&DAT_00421f40 + ((int)param_1 >> 5) * 4) + iVar3);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      *(undefined4 *)(iVar3 + *(int *)(&DAT_00421f40 + ((int)param_1 >> 5) * 4)) = 0xffffffff;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_00c014ef();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_00c014f8();
  *puVar2 = 0;
  return 0xffffffff;
}

