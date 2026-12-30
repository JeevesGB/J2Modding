// FUN_005a2a10 at 005a2a10

int * FUN_005a2a10(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = FUN_00571db0();
  iVar4 = FUN_00401063(0xbc,0x10,0,0,piVar3);
  if (iVar4 == 0) {
LAB_005a2a65:
    *param_1 = 0;
    return param_1;
  }
  iVar4 = FUN_005a2930(param_2);
  if (iVar4 != 0) {
    iVar2 = *(int *)(*(int *)(iVar4 + 8) + 4);
    puVar1 = (uint *)(iVar2 + 0xc + iVar4);
    if ((*(uint *)(iVar2 + 0xc + iVar4) & 0x40000000) != 0) {
      FUN_0059cbf0();
      goto LAB_005a2a65;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *param_1 = iVar4;
  return param_1;
}

