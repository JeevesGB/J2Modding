// FUN_0061f2b0 at 0061f2b0

void FUN_0061f2b0(undefined4 param_1,int *param_2,undefined4 *param_3,void *param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
LAB_0061f307:
    *unaff_ESI = 0;
    return;
  }
  puVar3 = FUN_0061e8e0(param_4,puVar3,param_2,param_3);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (uint *)(*(int *)(puVar3[2] + 4) + 0xc + (int)puVar3);
    if ((*(uint *)(*(int *)(puVar3[2] + 4) + 0xc + (int)puVar3) & 0x40000000) != 0) {
      FUN_0059cbf0();
      goto LAB_0061f307;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = puVar3;
  return;
}

