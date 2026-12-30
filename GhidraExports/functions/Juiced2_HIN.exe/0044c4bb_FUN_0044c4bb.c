// FUN_0044c4bb at 0044c4bb

void FUN_0044c4bb(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),param_2);
  iVar1 = *(int *)(iVar1 + 0x278);
  if (*(int *)(iVar1 + 0x50) != 0) {
    *(undefined4 *)(iVar1 + 0x50) = 0;
    FUN_005520a0(0,0);
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    *(undefined4 *)(iVar1 + 0x54) = 0;
    FUN_005520a0(0,0);
    iVar2 = FUN_00516b31(-1);
    iVar2 = FUN_0051b07e(iVar2);
    if (iVar2 != 0) {
      piVar3 = (int *)(DAT_007a08e8 + 0x374);
      *(undefined4 *)(*piVar3 + 0xf4) = 1;
      *(undefined4 *)(*piVar3 + 0xec) = 1;
      FUN_0040a185(0x3c,0);
    }
  }
  if ((*(uint *)(iVar1 + 0x68) < *(uint *)(iVar1 + 0x5c)) &&
     (*(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) + 500, *(int *)(DAT_007a08e8 + 0x428) == 0))
  {
    FUN_005520a0(0,0);
  }
  if (*(int *)(iVar1 + 0x58) != 0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    FUN_005520a0(0,0);
    iVar2 = FUN_00516b31(-1);
    iVar2 = FUN_0051b07e(iVar2);
    if (iVar2 != 0) {
      FUN_0040a185(0x3b,0);
    }
  }
  if (4.0 < *(float *)(iVar1 + 0x1c)) {
    iVar1 = FUN_00516b31(-1);
    iVar1 = FUN_0051b07e(iVar1);
    if (iVar1 != 0) {
      FUN_0040a185(0x3d,0);
    }
  }
  return;
}

