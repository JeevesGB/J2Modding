// FUN_005245bb at 005245bb

void FUN_005245bb(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1 * 0x10c + *unaff_ESI) {
    puVar2 = (undefined4 *)(((uint)(iVar1 * 3) >> 1) + 1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x1;
    }
    FUN_005247f7(puVar2);
  }
  puVar2 = (undefined4 *)unaff_ESI[1];
  unaff_ESI[1] = (int)(puVar2 + 0x43);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00524688(puVar2,param_1);
  }
  return;
}

