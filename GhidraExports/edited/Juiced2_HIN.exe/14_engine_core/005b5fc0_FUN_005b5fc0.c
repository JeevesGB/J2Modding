// FUN_005b5fc0 at 005b5fc0

void FUN_005b5fc0(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EDI;
  
  piVar3 = FUN_00571db0();
  iVar4 = FUN_00401063(0x38,0x10,0,0,piVar3);
  if (iVar4 == 0) {
LAB_005b6005:
    *unaff_EDI = 0;
    return;
  }
  iVar4 = FUN_005b4a10(param_1);
  if (iVar4 != 0) {
    iVar2 = *(int *)(*(int *)(iVar4 + 4) + 4);
    puVar1 = (uint *)(iVar2 + 8 + iVar4);
    if ((*(uint *)(iVar2 + 8 + iVar4) & 0x40000000) != 0) {
      FUN_0056cd30();
      goto LAB_005b6005;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_EDI = iVar4;
  return;
}

