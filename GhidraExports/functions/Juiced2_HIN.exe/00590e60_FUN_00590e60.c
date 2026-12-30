// FUN_00590e60 at 00590e60

int * FUN_00590e60(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  
  if (DAT_007adbc4 == 0) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_00401063(0x50,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0x4001;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      *puVar3 = jet::Network::public_interface::IStorage_xenon::vftable;
      puVar3[0x11] = 0;
      puVar3[0x12] = 0;
    }
    FUN_0066ce10();
    FUN_00592bc0();
    if ((param_1 != (int *)0x0) &&
       (uVar4 = InterlockedDecrement(param_1 + 1), (uVar4 & 0x3fff) == 0)) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar1 = DAT_007adbc4;
  bVar5 = DAT_007adbc4 != 0;
  *param_1 = DAT_007adbc4;
  if (bVar5) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  return param_1;
}

