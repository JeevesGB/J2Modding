// FUN_006a2320 at 006a2320

int FUN_006a2320(int param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  piVar3 = FUN_00571db0();
  iVar4 = FUN_00401063(0x84,0x10,0,0,piVar3);
  if (iVar4 != 0) {
    iVar4 = FUN_006a1070(param_2);
    if (iVar4 == 0) goto LAB_006a237c;
    iVar2 = *(int *)(*(int *)(iVar4 + 8) + 4);
    puVar1 = (uint *)(iVar2 + 0xc + iVar4);
    if ((*(uint *)(iVar2 + 0xc + iVar4) & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      goto LAB_006a237c;
    }
    FUN_0059cbf0();
  }
  iVar4 = 0;
LAB_006a237c:
  FUN_006a2650(param_3);
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 0xc + iVar4));
  }
  *(int *)(param_1 + 4) = iVar4;
  if (iVar4 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

