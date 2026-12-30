// FUN_0043d7f3 at 0043d7f3

void FUN_0043d7f3(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  bool bVar8;
  int local_1c;
  int local_18;
  int local_c;
  
  uVar2 = param_1;
  FUN_0040c436(&local_1c);
  piVar4 = (int *)(param_1 + 0xd8);
  param_1 = 0;
  if (*(int *)(*piVar4 + 0x194) - *(int *)(*piVar4 + 400) >> 2 != 0) {
    local_c = local_18 - local_1c >> 1;
    do {
      FUN_00553e50(*(int *)(uVar2 + 0xd8));
      FUN_00554cd0();
      param_1 = param_1 + 1;
    } while (param_1 < (uint)(*(int *)(*(int *)(uVar2 + 0xd8) + 0x194) -
                              *(int *)(*(int *)(uVar2 + 0xd8) + 400) >> 2));
  }
  piVar4 = *(int **)(*(int *)(DAT_007a08e8 + 0x18) + 8);
  do {
    if (piVar4 == *(int **)(*(int *)(DAT_007a08e8 + 0x18) + 0xc)) goto LAB_0043d8d9;
    iVar3 = 0xb;
    bVar8 = true;
    pcVar5 = *(char **)*piVar4;
    pcVar7 = "DRIVERKEYS";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar5 == *pcVar7;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (bVar8) {
      puVar6 = *(undefined4 **)(*piVar4 + 8);
      puVar1 = *(undefined4 **)(*piVar4 + 0xc);
      if (*(int *)(uVar2 + 0xc) == 0) {
        *(code **)(uVar2 + 0x100) = FUN_0043d8ee;
      }
      else {
        *(code **)(uVar2 + 0x100) = FUN_0043e338;
      }
      for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
        (**(code **)(uVar2 + 0x100))(*puVar6);
      }
LAB_0043d8d9:
      if (local_1c != 0) {
        FUN_0056e3b0(local_1c);
      }
      return;
    }
    piVar4 = piVar4 + 1;
  } while( true );
}

