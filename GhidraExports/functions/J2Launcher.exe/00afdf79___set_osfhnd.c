// __set_osfhnd at 00afdf79

/* WARNING: Removing unreachable block (ram,0x00afdfb4) */
/* WARNING: Removing unreachable block (ram,0x00afdfc9) */
/* WARNING: Removing unreachable block (ram,0x00afdfb9) */
/* WARNING: Removing unreachable block (ram,0x00afdfc4) */
/* WARNING: Removing unreachable block (ram,0x00afdfbc) */
/* WARNING: Removing unreachable block (ram,0x00afdfbf) */
/* WARNING: Removing unreachable block (ram,0x00afdfcc) */
/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((uint)param_1 < DAT_004241b0) {
    iVar2 = (param_1 & 0x1fU) * 0x24;
    if (*(int *)(iVar2 + (&DAT_004241c0)[param_1 >> 5]) == -1) {
      *(intptr_t *)(iVar2 + (&DAT_004241c0)[param_1 >> 5]) = param_2;
      return 0;
    }
  }
  puVar1 = (undefined4 *)FUN_00af9e18();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_00af9e21();
  *puVar1 = 0;
  return -1;
}

