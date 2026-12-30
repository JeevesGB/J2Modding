// FUN_00466d37 at 00466d37

void FUN_00466d37(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = (int *)(DAT_007a08e8 + 4);
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x1b30,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0047a88d(puVar2,piVar3,param_4);
  }
  if (puVar2 != (undefined4 *)0x0) {
    if ((puVar2[1] & 0x40000000) != 0) {
      FUN_0056f0d0();
      puVar2 = (undefined4 *)0x0;
    }
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      puVar2[1] = puVar2[1] | 0x8000000;
      UNLOCK();
    }
  }
  FUN_0042a213();
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 8) + 0x14) = param_3;
  return;
}

