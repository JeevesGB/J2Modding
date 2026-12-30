// FUN_005c38e0 at 005c38e0

int * FUN_005c38e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_00401063(0x14c,0x10,0,0,piVar2);
  if (iVar3 == 0) {
LAB_005c3953:
    *param_1 = 0;
    return param_1;
  }
  iVar3 = FUN_005c37f0();
  if (iVar3 != 0) {
    iVar1 = *(int *)(*(int *)(iVar3 + 4) + 4) + iVar3;
    if ((*(uint *)(iVar1 + 8) & 0x40000000) != 0) {
      uVar4 = InterlockedDecrement((LONG *)(iVar1 + 8));
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      goto LAB_005c3953;
    }
    LOCK();
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x8000000;
    UNLOCK();
  }
  *param_1 = iVar3;
  return param_1;
}

