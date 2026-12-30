// FUN_00518130 at 00518130

void __fastcall FUN_00518130(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x870) = 1;
  *(undefined4 *)(param_1 + 0x874) = 0;
  *(undefined4 *)(param_1 + 0x878) = 0;
  *(undefined4 *)(param_1 + 0x87c) = 0;
  *(undefined4 *)(param_1 + 0x880) = 0;
  *(undefined4 *)(param_1 + 0x884) = 0;
  *(undefined4 *)(param_1 + 0x888) = 0;
  *(undefined4 *)(param_1 + 0x88c) = 0;
  *(undefined4 *)(param_1 + 0x890) = 0;
  *(undefined4 *)(param_1 + 0x894) = 0;
  *(undefined4 *)(param_1 + 0x898) = 9;
  *(undefined4 *)(param_1 + 0x89c) = 0;
  *(undefined4 *)(param_1 + 0x8a0) = 0;
  *(undefined4 *)(param_1 + 0x8a4) = 0;
  *(undefined4 *)(param_1 + 0x8a8) = 0;
  *(undefined4 *)(param_1 + 0x8ac) = 0;
  *(undefined4 *)(param_1 + 0x8b0) = 0;
  *(undefined4 *)(param_1 + 0x8b4) = 0;
  *(undefined4 *)(param_1 + 0x8b8) = 0;
  *(undefined4 *)(param_1 + 0x8bc) = 0;
  *(undefined4 *)(param_1 + 0x8c0) = 0;
  puVar3 = (undefined4 *)(param_1 + 0x14);
  local_4 = 5;
  do {
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[-1] = 0;
    puVar3[-5] = 0;
    puVar3[-4] = 0;
    puVar3[-3] = 0;
    iVar4 = 3;
    puVar1 = puVar3;
    do {
      puVar1[8] = 0;
      puVar1[7] = 0;
      puVar1[6] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      iVar4 = iVar4 + -1;
      puVar1 = puVar1 + 7;
    } while (iVar4 != 0);
    puVar1 = puVar3 + 0x2a;
    iVar4 = 4;
    do {
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[-1] = 0;
      puVar1[-5] = 0;
      puVar1[-4] = 0;
      puVar1[-3] = 0;
      puVar1 = puVar1 + 7;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar1 = puVar3 + 0x46;
    iVar4 = 3;
    do {
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[-1] = 0;
      puVar1[-5] = 0;
      puVar1[-4] = 0;
      puVar1[-3] = 0;
      puVar1 = puVar1 + 7;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    local_8 = 0;
    FUN_0040c639();
    FUN_0040c61c(&local_8);
    *(undefined1 *)(puVar3 + 0x5e) = 0;
    puVar1 = puVar3 + 0x56;
    puVar3 = puVar3 + 0x6c;
    local_4 = local_4 + -1;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar1 = 0xffffffff;
      puVar1 = puVar1 + 1;
    }
  } while (local_4 != 0);
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_00401063(8,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = CHubSceneParse::vftable;
  }
  FUN_00518ce2(puVar3,"Markers\\HubScene_1Car.txt");
  FUN_00518ce2(puVar3,"Markers\\HubScene_2Car.txt");
  FUN_00518ce2(puVar3,"Markers\\HubScene_3Car.txt");
  FUN_00518ce2(puVar3,"Markers\\HubScene_SelectCar.txt");
  FUN_00518ce2(puVar3,"Markers\\HubScene_Dealership.txt");
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  return;
}

