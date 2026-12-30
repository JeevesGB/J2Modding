// FUN_006060a0 at 006060a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006060a0(void)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  
  *(undefined4 *)(*(int *)(in_EAX + 8) + 0x2c) = 0;
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar1 + 0xbc))(piVar1,*(undefined4 *)(in_EAX + 8));
  iVar2 = *(int *)(in_EAX + 8);
  fVar3 = (float)*(int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 8) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(iVar2 + 0xc);
  if (*(int *)(iVar2 + 0xc) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  FUN_005d75c0((undefined4 *)&stack0xffffffd4);
  _DAT_007b1d60 = 2.0 / fVar3;
  _DAT_007b1d68 = 0;
  _DAT_007b1d64 = -2.0 / fVar4;
  _DAT_007b1d6c = 0;
  _DAT_007b1d70 = 0xbf800000;
  _DAT_007b1d74 = 0x3f800000;
  _DAT_007b1d78 = 0;
  _DAT_007b1d7c = 0x3f800000;
  return;
}

