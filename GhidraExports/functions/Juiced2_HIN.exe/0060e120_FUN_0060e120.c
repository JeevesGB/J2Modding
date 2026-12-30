// FUN_0060e120 at 0060e120

void FUN_0060e120(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  undefined4 *unaff_ESI;
  int *piVar5;
  
  bVar4 = false;
  piVar2 = FUN_00571db0();
  piVar2 = (int *)FUN_00401063(0x70,0x10,0,0,piVar2);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar5 = (int *)0x0;
    piVar2 = FUN_0060e200(piVar2,param_1,(uint)param_3);
    param_3 = piVar5;
    bVar4 = true;
    if (piVar2 != (int *)0x0) {
      puVar1 = (uint *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2);
      bVar4 = true;
      if ((*(uint *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2) & 0x40000000) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_0056cd30();
        piVar2 = (int *)0x0;
      }
    }
  }
  *unaff_ESI = piVar2;
  if ((bVar4) && (param_3 != (int *)0x0)) {
    uVar3 = InterlockedDecrement(param_3 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*param_3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

