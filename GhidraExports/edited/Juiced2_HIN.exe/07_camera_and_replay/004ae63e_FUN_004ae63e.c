// FUN_004ae63e at 004ae63e

void FUN_004ae63e(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  undefined4 *puVar4;
  
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[6] = 0;
  puVar1 = FUN_00574cf0();
  puVar2 = (undefined4 *)FUN_00401063(8,0x10,0,0,puVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CRaceLab_RaceParser::vftable;
    puVar2[1] = unaff_ESI;
  }
  puVar1 = FUN_00574cf0();
  puVar3 = (undefined4 *)FUN_00401063(0xc,0x10,0,0,puVar1);
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[2] = 0;
    *puVar3 = CRaceLab_CarParser::vftable;
    puVar3[1] = unaff_ESI;
    puVar4 = puVar3;
  }
  FUN_004d30df("racelab_race.txt",puVar2);
  FUN_004d30df("racelab_car.txt",puVar4);
  return;
}

