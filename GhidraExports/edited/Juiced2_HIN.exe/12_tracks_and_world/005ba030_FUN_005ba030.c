// FUN_005ba030 at 005ba030

void FUN_005ba030(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x14c,0x10,0,0,piVar1);
  if (iVar2 == 0) {
LAB_005ba0aa:
    *unaff_ESI = 0;
    return;
  }
  iVar2 = FUN_005baaa0(param_2,param_3);
  if (iVar2 != 0) {
    iVar4 = *(int *)(*(int *)(iVar2 + 4) + 4) + iVar2;
    if ((*(uint *)(iVar4 + 8) & 0x40000000) != 0) {
      uVar3 = InterlockedDecrement((LONG *)(iVar4 + 8));
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar4 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      goto LAB_005ba0aa;
    }
    LOCK();
    *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = iVar2;
  return;
}

