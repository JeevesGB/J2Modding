// __set_osfhnd at 00b181b9

/* WARNING: Removing unreachable block (ram,0x00b181f4) */
/* WARNING: Removing unreachable block (ram,0x00b18209) */
/* WARNING: Removing unreachable block (ram,0x00b181f9) */
/* WARNING: Removing unreachable block (ram,0x00b18204) */
/* WARNING: Removing unreachable block (ram,0x00b181fc) */
/* WARNING: Removing unreachable block (ram,0x00b181ff) */
/* WARNING: Removing unreachable block (ram,0x00b1820c) */
/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((uint)param_1 < DAT_0040d6f0) {
    iVar2 = (param_1 & 0x1fU) * 0x24;
    if (*(int *)(iVar2 + (&DAT_0040d700)[param_1 >> 5]) == -1) {
      *(intptr_t *)(iVar2 + (&DAT_0040d700)[param_1 >> 5]) = param_2;
      return 0;
    }
  }
  puVar1 = (undefined4 *)FUN_00b15400();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_00b15409();
  *puVar1 = 0;
  return -1;
}

