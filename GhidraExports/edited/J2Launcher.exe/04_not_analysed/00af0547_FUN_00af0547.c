// FUN_00af0547 at 00af0547

int __thiscall FUN_00af0547(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 local_320;
  byte abStack_31f [3];
  int iStack_31c;
  byte abStack_316 [2];
  int aiStack_314 [195];
  int local_8;
  
  iVar4 = 0;
  bVar2 = false;
  local_8 = 99;
  if (param_2 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0x3c))(&local_320,&local_8);
    if (iVar3 != 0) {
      return iVar3;
    }
    *param_2 = 0;
    if (param_3 == 0) {
      for (; -1 < local_8; local_8 = local_8 + -1) {
        if (((((abStack_31f[local_8 * 8] & 0xd) == 4) || ((abStack_31f[local_8 * 8] & 0xd) == 5)) &&
            (abStack_31f[local_8 * 8 + 1] != 0xaa)) &&
           (iVar3 = (&iStack_31c)[local_8 * 2], 2000 < (uint)(aiStack_314[local_8 * 2] - iVar3)))
        goto LAB_00af0644;
      }
    }
    else if (0 < local_8) {
      do {
        iVar3 = iVar4 * 8;
        bVar1 = abStack_31f[iVar3 + 1];
        if ((bVar1 != 0xaa) && (bVar1 + 1 != (uint)abStack_316[iVar3])) {
          bVar2 = true;
        }
        if ((((abStack_31f[iVar3] & 0xd) == 4) || ((abStack_31f[iVar3] & 0xd) == 5)) &&
           ((bVar1 != 0xaa &&
            (iVar3 = (&iStack_31c)[iVar4 * 2], 2000 < (uint)(aiStack_314[iVar4 * 2] - iVar3))))) {
LAB_00af0644:
          *param_2 = iVar3;
          return 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_8);
      if (bVar2) {
        return 10;
      }
    }
  }
  return 1;
}

