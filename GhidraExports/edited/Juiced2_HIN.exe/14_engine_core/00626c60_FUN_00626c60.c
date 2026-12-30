// FUN_00626c60 at 00626c60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00626c60(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  void *this;
  uint uVar6;
  int local_c [2];
  
  bVar4 = false;
  if (*(int *)(param_1 + 0x18) != 0) goto LAB_00626e43;
  if ((DAT_007debbc & 1) == 0) {
    DAT_007debbc = DAT_007debbc | 1;
    _DAT_007debb0 = 0;
    _DAT_007debb4 = 0;
    _DAT_007debb8 = 0;
  }
  if ((DAT_007debbc & 2) == 0) {
    DAT_007debbc = DAT_007debbc | 2;
    _DAT_007deba0 = 0;
    _DAT_007deba4 = 0;
    _DAT_007deba8 = 0;
    _DAT_007debac = 0;
  }
  puVar5 = (undefined4 *)FUN_00571ed0();
  this = (void *)FUN_0056e300(400,0x10,0,0,puVar5);
  if (this == (void *)0x0) {
LAB_00626d8c:
    puVar5 = (undefined4 *)0x0;
  }
  else {
    bVar4 = true;
    FUN_0056c100(local_c);
    puVar5 = FUN_006245a0(this,param_1,(undefined4 *)&DAT_007debb0,DAT_007733b4,0x40400000,0,0);
    if (puVar5 != (undefined4 *)0x0) {
      iVar3 = *(int *)(puVar5[1] + 4);
      puVar1 = (uint *)((int)puVar5 + iVar3 + 8);
      if ((*(uint *)((int)puVar5 + iVar3 + 8) & 0x40000000) != 0) {
        uVar6 = InterlockedDecrement((LONG *)((int)puVar5 + iVar3 + 8));
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*(int *)((int)puVar5 + iVar3 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
        goto LAB_00626d8c;
      }
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  if (puVar5 != *(undefined4 **)(param_1 + 0x18)) {
    if (puVar5 != (undefined4 *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(puVar5[1] + 4) + 8 + (int)puVar5));
    }
    iVar3 = *(int *)(param_1 + 0x18);
    *(undefined4 **)(param_1 + 0x18) = puVar5;
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar6 = InterlockedDecrement(piVar2 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (puVar5 != (undefined4 *)0x0) {
    piVar2 = (int *)(*(int *)(puVar5[1] + 4) + 4 + (int)puVar5);
    uVar6 = InterlockedDecrement(piVar2 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((bVar4) && (local_c[0] != 0)) {
    InterlockedDecrement((LONG *)(local_c[0] + 4));
  }
LAB_00626e43:
  if ((*(int *)(param_1 + 0x1c) == 0) &&
     ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) & 0xfffffffcU) != 0)) {
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    FUN_00625950(param_1);
  }
  return;
}

