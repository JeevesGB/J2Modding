// FUN_00508e90 at 00508e90

bool FUN_00508e90(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(DAT_007a08e8 + 0x418) == 1) {
    iVar2 = FUN_00516b31(-1);
    if (*(int *)(iVar2 + 0x960) == 0) {
      if (((((*(int *)(DAT_007992a8 + 0x34) == 0) && (*(int *)(DAT_007992a8 + 0x18) != 10)) &&
           (4999 < *(int *)(iVar2 + 0x14))) &&
          ((*(char *)(DAT_007992a8 + 0x20) < '\x02' &&
           (*(int *)(param_1 + 0x25c + *(int *)(param_1 + 0x14) * 4) == 0)))) &&
         (*(int *)(DAT_007992a8 + 0x24) != 2)) {
        FUN_0041c36f(DAT_007992a8,0);
        iVar2 = FUN_0041afb4();
        if (((iVar2 == 0) && ((*(int *)(DAT_007a08e8 + 0x434) == 0 || (15.0 <= DAT_007a9468)))) &&
           ((*(int *)(*(int *)(DAT_007992bc + 0x38) + 0x14) == 0 &&
            (iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 + DAT_007992a4) + 8),
            iVar2 != *(int *)(DAT_007992bc + 0x74))))) {
          iVar3 = FUN_004f215a();
          if ((iVar3 == 0xb) &&
             ((*(int *)(DAT_007a08e8 + 0x434) == 0 ||
              ((DAT_007a09f4 == 0 &&
               ((*(byte *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 +
                                                     DAT_007992a4) + 8) * 0x78 + 0xc + DAT_007992b8)
                          + 0x24) & 0x80) != 0)))))) {
            pcVar1 = (char *)(iVar2 * 0x78 + 4 + DAT_007992b8);
            if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
              iVar2 = FUN_004c3d88((int)*pcVar1);
              iVar2 = FUN_004c8263(iVar2);
              *(int *)(pcVar1 + 0x40) = iVar2;
            }
            return *(int *)(pcVar1 + 0x40) == -1;
          }
        }
      }
    }
    else if (*(float *)(*(int *)(param_1 + 0x14) * 0x80 + 0x20 + DAT_007992a4) == 0.0) {
      return true;
    }
  }
  return false;
}

