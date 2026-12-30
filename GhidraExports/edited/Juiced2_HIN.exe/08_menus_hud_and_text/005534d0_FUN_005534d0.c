// FUN_005534d0 at 005534d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_005534d0(undefined4 *param_1,void *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *local_18;
  undefined4 *local_14;
  int *local_10;
  undefined4 local_c;
  
  local_18 = (int *)0x0;
  param_1[1] = &DAT_0072eb00;
  param_1[0x9d] = jet::public_interface::IInterface::vftable;
  param_1[0x9e] = 0x4001;
  FUN_00546210(param_2,param_1,param_3,param_4,param_5,param_6,0);
  *param_1 = uiMenuGadget::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_DAT_0072eaec;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x270;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  _DAT_007a0b18 = _DAT_007a0b18 + 1;
  param_1[0x88] = 0;
  param_1[0x92] = 0;
  param_1[0x96] = 0;
  param_1[0x98] = 0;
  param_1[5] = 5;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  *(undefined1 *)((int)param_1 + 0x16a) = 0xff;
  *(undefined1 *)((int)param_1 + 0x169) = 0xff;
  *(undefined1 *)(param_1 + 0x5a) = 0xff;
  *(undefined1 *)((int)param_1 + 0x16b) = 0x66;
  *(undefined1 *)((int)param_1 + 0x16f) = 0x66;
  *(undefined1 *)((int)param_1 + 0x16e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x16d) = 0xff;
  *(undefined1 *)(param_1 + 0x5b) = 0xff;
  *(undefined1 *)((int)param_1 + 0x17b) = 0xff;
  *(undefined1 *)((int)param_1 + 0x17a) = 0xff;
  *(undefined1 *)((int)param_1 + 0x179) = 0xff;
  *(undefined1 *)(param_1 + 0x5e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x17f) = 0xff;
  *(undefined1 *)((int)param_1 + 0x17e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x17d) = 0xff;
  *(undefined1 *)(param_1 + 0x5f) = 0xff;
  param_1[0x55] = param_1[0x55] & 0x1ffffff9;
  param_1[0x56] = param_1[0x56] & 0xfffffe00;
  *(undefined1 *)((int)param_1 + 0x18b) = 0xff;
  *(undefined1 *)((int)param_1 + 0x18a) = 0;
  *(undefined1 *)((int)param_1 + 0x189) = 0;
  *(undefined1 *)(param_1 + 0x62) = 0;
  param_1[0x55] = param_1[0x55] & 0xfbffffcf;
  param_1[0x7d] = 0;
  param_1[0x71] = 0;
  param_1[99] = 0x3f800000;
  FUN_00627020(5);
  param_1[0x73] = 0x3dcccccd;
  param_1[0x7e] = 0;
  param_1[0x74] = 0x3c872b02;
  param_1[0x76] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 1;
  param_1[0x87] = 0;
  param_1[0x75] = 0x3f800000;
  param_1[0x86] = 0x443b8000;
  param_1[0x55] = param_1[0x55] & 0xf5f70c3e | 0x10000400;
  FUN_00694c90((int *)&local_18);
  piVar5 = local_18;
  if ((local_18 == (int *)0x0) ||
     (iVar1 = FUN_0056f040(*(int *)(local_18[1] + 4) + 4 + (int)local_18), iVar1 == 0)) {
    piVar5 = (int *)0x0;
  }
  local_14 = param_1 + 100;
  local_10 = piVar5;
  if (piVar5 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar5[1] + 4) + 8 + (int)piVar5));
    piVar5 = (int *)(*(int *)(piVar5[1] + 4) + 4 + (int)piVar5);
    uVar2 = InterlockedDecrement(piVar5 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_18 != (int *)0x0) {
    FUN_0056f130();
  }
  local_c = 1;
  FUN_00627020(5);
  piVar5 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x2c,0x10,0,0,piVar5);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0xc1000000;
    puVar3[2] = 0xc1000000;
    puVar3[3] = 0x41200000;
    puVar3[4] = DAT_0078f2a4;
    puVar3[5] = 0x41000000;
    *puVar3 = 2;
    puVar3[6] = 1;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0x3f800000;
    puVar3[10] = 0x3f800000;
  }
  param_1[0x59] = puVar3;
  iVar1 = param_1[0x88];
  if (iVar1 != 0) {
    param_1[0x88] = 0;
    piVar5 = (int *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 8 + iVar1);
    uVar2 = InterlockedDecrement(piVar5 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  param_1[0x89] = DAT_0078b7a4;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  param_1[0x8d] = 0;
  param_1[0x55] = param_1[0x55] & 0xfffaffff | 0x20000;
  param_1[0x8e] = 0;
  piVar5 = FUN_00571db0();
  iVar1 = FUN_0056e300(0x15c,0x10,0,0,piVar5);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00542d90(&DAT_0071b754,0,"none");
    if (iVar1 != 0) {
      iVar4 = *(int *)(*(int *)(iVar1 + 4) + 4) + iVar1;
      if ((*(uint *)(iVar4 + 8) & 0x40000000) == 0) {
        LOCK();
        *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x8000000;
        UNLOCK();
      }
      else {
        uVar2 = InterlockedDecrement((LONG *)(iVar4 + 8));
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar4 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
        iVar1 = 0;
      }
    }
  }
  if (iVar1 != param_1[0x70]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar4 = param_1[0x70];
    param_1[0x70] = iVar1;
    if (iVar4 != 0) {
      local_18 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar2 = InterlockedDecrement(local_18 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*local_18 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar1 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar2 = InterlockedDecrement(piVar5 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  param_1[0x55] = param_1[0x55] & 0xffeff7f7;
  param_1[0x77] = 0x3f000000;
  param_1[0x78] = 0x3f800000;
  param_1[0x79] = 0x3f800000;
  iVar1 = (int)(((float)param_1[((uint)param_1[0x38] < (uint)param_1[0x39]) + 0x36] *
                 *(float *)((int)param_2 + 0xdc) * *(float *)((int)param_2 + 0xe8)) /
                ((float)param_1[0x73] * *(float *)((int)param_2 + 0xdc) *
                 *(float *)((int)param_2 + 0xe8) + 3.0) - 1.0);
  param_1[0x8c] = iVar1;
  if (iVar1 < 1) {
    param_1[0x8c] = 1;
  }
  FUN_0056c700((int)&local_14);
  return param_1;
}

