// FUN_004c02d1 at 004c02d1

int * FUN_004c02d1(int *param_1)

{
  undefined4 *in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x20,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined **)(iVar2 + 4) = &DAT_00731bd4;
    *(undefined ***)(iVar2 + 0x18) = jet::public_interface::IInterface::vftable;
    *(undefined4 *)(iVar2 + 0x1c) = 0x4001;
    puVar3 = (undefined4 *)FUN_00638e60();
    *puVar3 = CTextureStreamLoader::vftable;
    *(undefined ***)(*(int *)(puVar3[1] + 4) + 4 + (int)puVar3) = CTextureStreamLoader::vftable;
    puVar3[4] = 0;
  }
  if (puVar3 != (undefined4 *)0x0) {
    if ((*(uint *)((int)puVar3 + *(int *)(puVar3[1] + 4) + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      puVar3 = (undefined4 *)0x0;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar4 = (uint *)((int)puVar3 + *(int *)(puVar3[1] + 4) + 8);
      LOCK();
      *puVar4 = *puVar4 | 0x8000000;
      UNLOCK();
    }
  }
  FUN_0042a213();
  uVar5 = (**(code **)(*(int *)*in_EAX + 0x3c))();
  puVar3[5] = uVar5;
  FUN_0056f0c0();
  FUN_0061a840(*(void **)(DAT_007a08e8 + 0x14),param_1,"temp_snapshot",(int)puVar3);
  FUN_004c04ad();
  FUN_0056f0d0();
  return param_1;
}

