// FUN_00460737 at 00460737

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00460737(int param_1)

{
  void *this;
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((_DAT_007debcc & 1) == 0) {
    _DAT_007debcc = _DAT_007debcc | 1;
    DAT_007debc8 = 0x6411304e;
  }
  if ((_DAT_007debcc & 2) == 0) {
    _DAT_007debcc = _DAT_007debcc | 2;
    DAT_007debc4 = 0xff116c83;
  }
  if ((_DAT_007debcc & 4) == 0) {
    _DAT_007debcc = _DAT_007debcc | 4;
    DAT_007debc0 = 0xffffffff;
  }
  this = (void *)0x0;
  puVar2 = &DAT_0077b248;
  pfVar1 = (float *)(param_1 + 700);
  do {
    fVar3 = *pfVar1 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    *pfVar1 = fVar3;
    if (fVar3 < 0.0) {
      *pfVar1 = 1.0;
    }
    if (this != (void *)0xf) {
      if ((pfVar1[-0x72] != 0.0) ||
         (uVar4 = DAT_007debc8, uVar5 = DAT_007debc4, pfVar1[-0x13] != 1.0)) {
        uVar4 = *puVar2;
        uVar5 = DAT_007debc0;
      }
      FUN_00460a11(this,(int3)uVar4,uVar5);
    }
    puVar2 = puVar2 + 0x16;
    this = (void *)((int)this + 1);
    pfVar1 = pfVar1 + 1;
  } while ((int)puVar2 < 0x77b8d0);
  return;
}

