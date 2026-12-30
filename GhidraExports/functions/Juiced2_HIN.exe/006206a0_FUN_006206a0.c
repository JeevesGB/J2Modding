// FUN_006206a0 at 006206a0

void FUN_006206a0(undefined4 param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x6c,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
LAB_006206ed:
    *unaff_ESI = 0;
    return;
  }
  puVar3 = FUN_00620340(puVar3,param_1);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (uint *)(*(int *)(puVar3[2] + 4) + 0xc + (int)puVar3);
    if ((*(uint *)(*(int *)(puVar3[2] + 4) + 0xc + (int)puVar3) & 0x40000000) != 0) {
      FUN_0059cbf0();
      goto LAB_006206ed;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = puVar3;
  return;
}

