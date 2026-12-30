// FUN_005771e0 at 005771e0

void FUN_005771e0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_EDI;
  bool bVar4;
  
  if (DAT_007ad484 == 0) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_00401063(0x44,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00577250(puVar3,param_1);
    }
    FUN_005778a0();
  }
  iVar1 = DAT_007ad484;
  bVar4 = DAT_007ad484 != 0;
  *unaff_EDI = DAT_007ad484;
  if (bVar4) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  return;
}

