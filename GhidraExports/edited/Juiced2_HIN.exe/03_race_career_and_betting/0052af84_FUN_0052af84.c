// FUN_0052af84 at 0052af84

bool FUN_0052af84(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined3 extraout_var;
  uint uVar4;
  undefined3 extraout_var_00;
  int unaff_ESI;
  
  iVar2 = FUN_004c6872();
  if ((((iVar2 != 0) && (piVar3 = (int *)FUN_00516b31(-1), param_1 == *piVar3)) &&
      ((bVar1 = FUN_004c8e89(), CONCAT31(extraout_var,bVar1) == 0 || (*(int *)(iVar2 + 0x138) == 0))
      )) && (((uVar4 = FUN_004c68d7(), uVar4 == 0 && (*(int *)(iVar2 + 0x74) == 0)) &&
             (*(int *)(iVar2 + 0x70) != 0)))) {
    iVar2 = FUN_00516b31(-1);
    if (*(int *)(iVar2 + 0x960) == 0) {
      iVar2 = FUN_0051b0ac(param_1,(uint)(*(int *)(unaff_ESI + 0x44) == 1),
                           (uint)(*(int *)(unaff_ESI + 0x44) == 2),*(int *)(unaff_ESI + 0x10),
                           *(int *)(unaff_ESI + 0x14));
      if (iVar2 != 0) {
        if (*(int *)(unaff_ESI + 8) == 0) {
          return true;
        }
        bVar1 = FUN_0051f247(*(int *)(DAT_007992bc + 0x50));
        if (CONCAT31(extraout_var_00,bVar1) != 0) {
          return true;
        }
      }
    }
    else if (((*(int *)(unaff_ESI + 0x1c) == 0) && (*(int *)(unaff_ESI + 0x18) == 0)) &&
            (*(int *)(unaff_ESI + 0x28) != 2)) {
      if ('\x01' < *(char *)(unaff_ESI + 0x24)) {
        return false;
      }
      return '\x01' < *(char *)(unaff_ESI + 0x4c);
    }
  }
  return false;
}

