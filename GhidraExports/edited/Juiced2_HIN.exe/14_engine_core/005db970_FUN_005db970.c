// FUN_005db970 at 005db970

void FUN_005db970(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x70,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
LAB_005db9c1:
    *unaff_ESI = 0;
    return;
  }
  puVar3 = FUN_005dae70(puVar3,param_1,param_2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (uint *)(*(int *)(puVar3[1] + 4) + 8 + (int)puVar3);
    if ((*(uint *)(*(int *)(puVar3[1] + 4) + 8 + (int)puVar3) & 0x40000000) != 0) {
      FUN_0056cd30();
      goto LAB_005db9c1;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = puVar3;
  return;
}

