// FUN_005a6580 at 005a6580

void FUN_005a6580(undefined4 param_1,undefined4 param_2,undefined4 *param_3,char *param_4)

{
  uint *puVar1;
  int *piVar2;
  void *this;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  
  piVar2 = FUN_00571db0();
  this = (void *)FUN_00401063(0x7c,0x10,0,0,piVar2);
  if (this == (void *)0x0) {
LAB_005a65d6:
    *unaff_ESI = 0;
    return;
  }
  puVar3 = FUN_005a47c0(this,param_1,param_3,param_4,0,1);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (uint *)(*(int *)(puVar3[2] + 4) + 0xc + (int)puVar3);
    if ((*(uint *)(*(int *)(puVar3[2] + 4) + 0xc + (int)puVar3) & 0x40000000) != 0) {
      FUN_0059cbf0();
      goto LAB_005a65d6;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = puVar3;
  return;
}

