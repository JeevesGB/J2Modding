// FUN_00689930 at 00689930

int * FUN_00689930(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  void *this;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  
  piVar1 = param_1;
  bVar6 = false;
  param_1 = (int *)0x0;
  piVar2 = FUN_00571db0();
  this = (void *)FUN_00401063(0x4c,0x10,0,0,piVar2);
  if (this == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
    piVar2 = param_1;
  }
  else {
    piVar2 = (int *)0x0;
    param_1 = (int *)0x0;
    puVar3 = FUN_006732a0(this,&param_1,param_3);
    bVar6 = true;
    if (puVar3 != (undefined4 *)0x0) {
      bVar6 = true;
      if ((*(uint *)(*(int *)(puVar3[2] + 4) + 0xc + (int)puVar3) & 0x40000000) == 0) {
        puVar5 = (uint *)((int)puVar3 + *(int *)(puVar3[2] + 4) + 0xc);
        LOCK();
        *puVar5 = *puVar5 | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_0059cbf0();
        puVar3 = (undefined4 *)0x0;
      }
    }
  }
  *piVar1 = (int)puVar3;
  if ((bVar6) && (piVar2 != (int *)0x0)) {
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
    uVar4 = InterlockedDecrement(piVar2 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(undefined4 *)(*piVar1 + 0x24) = DAT_0078b74c;
  return piVar1;
}

