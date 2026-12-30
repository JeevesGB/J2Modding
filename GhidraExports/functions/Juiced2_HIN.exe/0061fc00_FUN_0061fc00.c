// FUN_0061fc00 at 0061fc00

undefined4 *
FUN_0061fc00(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_00401063(0x40,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = param_5;
    if (param_5 != (int *)0x0) {
      InterlockedIncrement(param_5 + 1);
    }
    puVar3 = FUN_0061f7f0(puVar3,param_2,param_3,param_4,piVar2);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0061fc79;
    puVar1 = (uint *)(*(int *)(puVar3[2] + 4) + 0xc + (int)puVar3);
    if ((*(uint *)(*(int *)(puVar3[2] + 4) + 0xc + (int)puVar3) & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      goto LAB_0061fc79;
    }
    FUN_0059cbf0();
  }
  puVar3 = (undefined4 *)0x0;
LAB_0061fc79:
  *param_1 = puVar3;
  if (param_5 != (int *)0x0) {
    uVar4 = InterlockedDecrement(param_5 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*param_5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

