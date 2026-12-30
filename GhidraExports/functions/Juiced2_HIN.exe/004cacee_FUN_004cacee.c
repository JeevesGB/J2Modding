// FUN_004cacee at 004cacee

undefined4 __fastcall FUN_004cacee(int param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)FUN_004cabe0(*(int *)(param_1 + 0x44));
  iVar1 = piVar3[2];
  if (piVar3[1] == iVar1 * 0x40 + *piVar3) {
    uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    FUN_004cb857(uVar4);
  }
  pvVar2 = (void *)piVar3[1];
  piVar3[1] = (int)pvVar2 + 0x40;
  if (pvVar2 != (void *)0x0) {
    FUN_004cb447(pvVar2);
  }
  return 1;
}

