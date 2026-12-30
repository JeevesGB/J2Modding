// FUN_005c2550 at 005c2550

void __thiscall FUN_005c2550(void *this,undefined4 param_1)

{
  int *piVar1;
  undefined8 *in_EAX;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  
  (**(code **)(*(int *)this + 0x1c))(param_1);
  iVar5 = *(int *)((int)this + 0x20);
  if (iVar5 != 0) {
    iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    if (iVar2 != 0) {
      puVar3 = (undefined8 *)
               FUN_0040d4db(in_EAX,(float *)((uint)(*(uint *)(iVar5 + 0xc4) < *(uint *)(iVar5 + 200)
                                                   ) * 0x30 + iVar5 + 100));
      *in_EAX = *puVar3;
      in_EAX[1] = puVar3[1];
      in_EAX[2] = puVar3[2];
      in_EAX[3] = puVar3[3];
      in_EAX[4] = puVar3[4];
      in_EAX[5] = puVar3[5];
      goto LAB_005c25f0;
    }
  }
  iVar5 = 0;
LAB_005c25f0:
  FUN_004186ee();
  if (iVar5 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

