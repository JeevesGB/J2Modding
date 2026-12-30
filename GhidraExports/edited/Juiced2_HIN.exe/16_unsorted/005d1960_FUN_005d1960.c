// FUN_005d1960 at 005d1960

void FUN_005d1960(int *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x218,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
LAB_005d19df:
    *unaff_ESI = 0;
    return;
  }
  puVar4 = FUN_005d09c0(puVar4,param_1,param_2);
  if (puVar4 != (undefined4 *)0x0) {
    iVar2 = *(int *)(puVar4[1] + 4);
    puVar1 = (uint *)((int)puVar4 + iVar2 + 8);
    if ((*(uint *)((int)puVar4 + iVar2 + 8) & 0x40000000) != 0) {
      uVar5 = InterlockedDecrement((LONG *)((int)puVar4 + iVar2 + 8));
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*(int *)((int)puVar4 + iVar2 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      goto LAB_005d19df;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = puVar4;
  return;
}

