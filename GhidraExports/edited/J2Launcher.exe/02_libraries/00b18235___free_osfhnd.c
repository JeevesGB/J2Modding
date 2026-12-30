// __free_osfhnd at 00b18235

/* WARNING: Removing unreachable block (ram,0x00b18272) */
/* WARNING: Removing unreachable block (ram,0x00b18288) */
/* WARNING: Removing unreachable block (ram,0x00b18278) */
/* WARNING: Removing unreachable block (ram,0x00b18283) */
/* WARNING: Removing unreachable block (ram,0x00b1827b) */
/* WARNING: Removing unreachable block (ram,0x00b1827e) */
/* WARNING: Removing unreachable block (ram,0x00b1828b) */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if ((uint)param_1 < DAT_0040d6f0) {
    iVar3 = (param_1 & 0x1fU) * 0x24;
    piVar1 = (int *)((&DAT_0040d700)[param_1 >> 5] + iVar3);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      *(undefined4 *)(iVar3 + (&DAT_0040d700)[param_1 >> 5]) = 0xffffffff;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_00b15400();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_00b15409();
  *puVar2 = 0;
  return -1;
}

