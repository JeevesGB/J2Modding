// FUN_005734a0 at 005734a0

void FUN_005734a0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_EBP;
  undefined1 local_110 [4];
  char local_10c [8];
  char local_104 [260];
  
  FUN_00574bd0();
  piVar2 = (int *)FUN_00638690(&DAT_0079a4c0);
  puVar1 = (undefined4 *)*piVar2;
  if (puVar1 != (undefined4 *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(puVar1[1] + 4) + 8 + (int)puVar1));
  }
  FUN_0059f710();
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 - 3U < 0x11) {
      switch(param_2) {
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      default:
        FUN_00570730((uint)*(byte *)((int)&PTR_caseD_10_00573704 + param_2 + 1),local_10c,"Car%d");
        break;
      case 0xe:
        break;
      case 0xf:
        break;
      case 0x10:
        break;
      case 0x11:
        break;
      case 0x12:
        break;
      case 0x13:
      }
    }
    DAT_0078f4c0 = DAT_0078f4c0 + 1;
    FUN_00570730(DAT_0078f4c0,local_104,"MemDump_%s_%s_%02d.txt");
    piVar2 = (int *)0x0;
    piVar3 = (int *)(**(code **)*puVar1)(local_110,local_104,1);
    if (*piVar3 != 0) {
      InterlockedIncrement((LONG *)(*piVar3 + 4));
      piVar2 = (int *)*piVar3;
    }
    if (unaff_EBP != (int *)0x0) {
      uVar4 = InterlockedDecrement(unaff_EBP + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*unaff_EBP + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (piVar2 != (int *)0x0) {
      FUN_00573460();
      FUN_00573460();
      FUN_00573460();
      FUN_00573460();
      FUN_00573460();
      uVar4 = InterlockedDecrement(piVar2 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar2 = (int *)(*(int *)(puVar1[1] + 4) + 4 + (int)puVar1);
    uVar4 = InterlockedDecrement(piVar2 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

