// FUN_00616200 at 00616200

/* WARNING: Instruction at (ram,0x00616230) overlaps instruction at (ram,0x0061622d)
    */
/* WARNING: Removing unreachable block (ram,0x006163a2) */
/* WARNING: Removing unreachable block (ram,0x00616418) */
/* WARNING: Removing unreachable block (ram,0x0061641d) */
/* WARNING: Removing unreachable block (ram,0x0061641c) */

int __thiscall FUN_00616200(int *param_1,int param_2)

{
  int iVar1;
  bool in_ZF;
  
  if (!in_ZF) {
    iVar1 = *param_1;
    if (*param_1 != param_2) {
      return iVar1;
    }
    return iVar1;
  }
  iVar1 = *param_1;
  if (iVar1 != param_2) {
    return iVar1;
  }
  return iVar1;
}

