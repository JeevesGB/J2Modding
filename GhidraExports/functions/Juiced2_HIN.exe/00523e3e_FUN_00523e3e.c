// FUN_00523e3e at 00523e3e

void __fastcall FUN_00523e3e(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [20];
  
  FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_DNA_Achieved");
  iVar3 = param_1[4];
  if (iVar3 == -1) {
    iVar3 = 9;
  }
  FUN_00552390((&PTR_s_DNA_Helix_Ball_Blue04_0076cde0)[iVar3]);
  iVar3 = param_1[4];
  if (iVar3 == -1) {
    iVar3 = 9;
  }
  FUN_00552390((&PTR_s_DNA_Helix_Bar_Blue04_0076ce08)[iVar3]);
  FUN_00552390("HIN_DNAWipe_WhiteFlare");
  FUN_00552390("GadgetIcons_Stopper");
  iVar3 = 0;
  puVar2 = &DAT_007792ac;
  do {
    local_24 = 2;
    do {
      if (iVar3 < (int)param_1[3]) {
        FUN_00548490(puVar2[-0x14],&local_28);
LAB_00523efd:
        FUN_00548490(*puVar2,&local_2c);
        piVar1 = &local_2c;
      }
      else {
        FUN_00548490(puVar2[-0x14],&local_2c);
        if (iVar3 != param_1[3]) goto LAB_00523efd;
        FUN_00548490(*puVar2,&local_28);
        piVar1 = &local_20;
      }
      FUN_00548490(puVar2[0x14],piVar1);
      puVar2 = puVar2 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    iVar3 = iVar3 + 1;
    if (0x7792fb < (int)puVar2) {
      (**(code **)*param_1)(local_18);
      FUN_005649e0();
      if (local_1c != 0) {
        FUN_0056e3b0(local_1c);
      }
      FUN_00548490(DAT_00779258,&local_20);
      FUN_005520a0(0,0);
      FUN_0040c61c((int *)&stack0xffffffd0);
      FUN_0040c61c(&local_24);
      FUN_0040c61c(&local_20);
      FUN_0040c61c(&local_2c);
      return;
    }
  } while( true );
}

