// FUN_004c3dea at 004c3dea

void FUN_004c3dea(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined1 local_14 [2];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined1 local_8;
  
  if ((DAT_007a0a34 == 0) &&
     (bVar1 = FUN_004c6e86(), iVar2 = DAT_007a92a0, CONCAT31(extraout_var,bVar1) != 0)) {
    for (; iVar2 != DAT_007a92a4; iVar2 = iVar2 + 0x277c) {
      if (*(int *)(iVar2 + 0x70) == 0) {
        return;
      }
    }
    local_12 = 0;
    local_e = 0xffff;
    local_c = 0xffff;
    local_10 = 1;
    local_8 = 1;
    FUN_004c43a7((int)local_14,0xe);
    *(undefined4 *)(DAT_007a9548 + 0xac) = 0;
    DAT_00798808 = 1;
  }
  return;
}

