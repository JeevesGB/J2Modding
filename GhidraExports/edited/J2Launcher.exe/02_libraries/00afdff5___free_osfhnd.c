// __free_osfhnd at 00afdff5

/* WARNING: Removing unreachable block (ram,0x00afe032) */
/* WARNING: Removing unreachable block (ram,0x00afe048) */
/* WARNING: Removing unreachable block (ram,0x00afe038) */
/* WARNING: Removing unreachable block (ram,0x00afe043) */
/* WARNING: Removing unreachable block (ram,0x00afe03b) */
/* WARNING: Removing unreachable block (ram,0x00afe03e) */
/* WARNING: Removing unreachable block (ram,0x00afe04b) */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if ((uint)param_1 < DAT_004241b0) {
    iVar3 = (param_1 & 0x1fU) * 0x24;
    piVar1 = (int *)((&DAT_004241c0)[param_1 >> 5] + iVar3);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      *(undefined4 *)(iVar3 + (&DAT_004241c0)[param_1 >> 5]) = 0xffffffff;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_00af9e18();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_00af9e21();
  *puVar2 = 0;
  return -1;
}

